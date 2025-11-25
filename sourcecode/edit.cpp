#include "edit.h"
#include "./ui_edit.h"

#include <QMessageBox>

Edit::Edit(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Edit)
{
    ui->setupUi(this);

    connect(ui->EditClose_Button, &QPushButton::clicked, this, &Edit::close);
}

Edit::~Edit()
{
    delete ui;
}

void Edit::setData(int vc, const std::vector<std::tuple<int, int, int>>& ed) {
    ui->Vertex_SpinBox->setValue(vc);

    QStringList lines;
    for (const std::tuple<int, int, int>& e : ed)
        lines << QString("%1 %2 %3").arg(std::get<0>(e) + 1).arg(std::get<1>(e) + 1).arg(std::get<2>(e));

    ui->Edge_TextEdit->setPlainText(lines.join('\n'));
}

int Edit::getVertexCount() const {
    return vertex_count;
}

const std::vector<std::tuple<int, int, int>>& Edit::getEdges() const {
    return edges;
}

void Edit::on_EditSave_Button_clicked() {
    int n = ui->Vertex_SpinBox->value();
    if (n < 1 || n > 1000) {
        QMessageBox::warning(this, "Error", "Invalid number of events.");
        return;
    }
    vertex_count = n;

    edges.clear();
    QStringList input_lines = ui->Edge_TextEdit->toPlainText().split('\n', Qt::SkipEmptyParts);
    QRegularExpression regex(R"(^\s*(\d+)[ ,]+(\d+)[ ,]+(\d+)\s*$)");

    for (const QString &line : input_lines) {
        QRegularExpressionMatch match = regex.match(line);
        if (!match.hasMatch()) {
            QMessageBox::warning(this, "Error", "Invalid format in activity lists.");
            return;
        }

        int from = match.captured(1).toInt();
        int to = match.captured(2).toInt();
        int duration = match.captured(3).toInt();

        if (from < 1 || from > n || to < 1 || to > n || from == to || duration < 0) {
            QMessageBox::warning(this, "Error", "Invalid number in activity lists.");
            return;
        }

        edges.emplace_back(from - 1, to - 1, duration);
    }

    emit dataSaved(vertex_count, edges);

    accept();
}
