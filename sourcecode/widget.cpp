#include "widget.h"
#include "./ui_widget.h"

#include "edit.h"
#include "compute.h"
#include "show.h"
#include "help.h"

#include <QMessageBox>

Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);

    vertex_count = 1;
    edges.clear();
}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_Edit_Button_clicked()
{
    Edit *edit_dialog = new Edit(this);
    edit_dialog->setData(vertex_count, edges);

    if (edit_dialog->exec() == QDialog::Accepted) {
        vertex_count = edit_dialog->getVertexCount();
        edges = edit_dialog->getEdges();
    }

    delete edit_dialog;
}

void Widget::on_Compute_Button_clicked()
{
    Compute *compute_dialog = new Compute(this);
    compute_dialog->setData(vertex_count, edges);

    compute_dialog->exec();
    critical_path = compute_dialog->getCriticalPath();
    positions = compute_dialog->getPositions();
    computed = true;

    delete compute_dialog;
}

void Widget::on_Show_Button_clicked()
{
    if (computed) {
        Show *show_dialog = new Show(this);
        show_dialog->setData(vertex_count, edges, critical_path, positions);

        show_dialog->exec();

        delete show_dialog;
    }
    else {
        QMessageBox::warning(this, "Error", "Please compute first.");
        return;
    }
}

void Widget::on_Help_Button_clicked()
{
    Help *help_dialog = new Help(this);
    help_dialog->exec();

    delete help_dialog;
}
