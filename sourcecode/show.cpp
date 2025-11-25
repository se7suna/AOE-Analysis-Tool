#include "show.h"
#include "./ui_show.h"

#include <QGraphicsEllipseItem>
#include <QGraphicsTextItem>
#include <QGraphicsLineItem>
#include <QPen>
#include <QBrush>

#include <cmath>
#include <vector>
#include <tuple>
#include <utility>

Show::Show(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Show),
    scene(new QGraphicsScene(this))
{
    ui->setupUi(this);
    ui->Graph_GraphicsView->setScene(scene);

    connect(ui->Hightlight_RadioButton, &QRadioButton::toggled, this, &Show::on_Highlight_RadioButton_toggled);
    connect(ui->ShowClose_Button, &QPushButton::clicked, this, &Show::close);
}

Show::~Show()
{
    delete ui;
}

void Show::setData(int vc, const std::vector<std::tuple<int, int, int>>& ed, const std::vector<std::pair<int, int>>& cp, const std::vector<std::pair<int, int>>& ps) {
    vertex_count = vc;
    edges = ed;
    critical_path = cp;
    positions = ps;

    drawGraph(false);
}

void Show::on_Highlight_RadioButton_toggled(bool hightlight) {
    drawGraph(hightlight);
}

void Show::drawGraph(bool highlight) {
    scene->clear();
    const int radius = 15;
    const int center_x = 300, center_y = 200;
    const int circle = 300;

    std::vector<QPointF> positions_on_scene(vertex_count);
    for (int i = 0; i < vertex_count; ++i)
        positions_on_scene[i] = QPointF(std::get<0>(positions[i]), std::get<1>(positions[i]));

    // Draw edges
    int tmp = 0;
    for (auto e : edges) {
        QPointF from = positions_on_scene[std::get<0>(e)];
        QPointF to = positions_on_scene[std::get<1>(e)];

        QPen pen(Qt::black);
        pen.setWidth(1);
        for (auto cp : critical_path) {
            if (std::get<0>(cp) == std::get<0>(e) && std::get<1>(cp) == std::get<1>(e)) {
                if (highlight) {
                    pen.setColor(Qt::red);
                    pen.setWidth(2);
                }
                break;
            }
        }

        QLineF line(from, to);
        scene->addLine(line, pen);

        // Draw duration text
        QPointF mid = (from + to) / 2;
        auto *label = scene->addText(QString::number(std::get<2>(e)));
        label->setPos(mid.x() - 5 + tmp % 3 * 10, mid.y() - tmp % 2 * 5);
        tmp++;
    }

    // Draw vertex
    for (int i = 0; i < vertex_count; ++i) {
        scene->addEllipse(std::get<0>(positions[i]) - radius, std::get<1>(positions[i]) - radius, 2 * radius, 2 * radius, QPen(Qt::black), QBrush(Qt::white));
        auto *id = scene->addText(QString::number(i + 1));
        id->setPos(std::get<0>(positions[i]) - 8, std::get<1>(positions[i]) - 11);
    }
}


