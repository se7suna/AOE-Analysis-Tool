#include "compute.h"
#include "./ui_compute.h"

#include "AOEGraph.h"

#include <QString>

Compute::Compute(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Compute)
{
    ui->setupUi(this);

    connect(ui->ComputeClose_Button, &QPushButton::clicked, this, &Compute::close);
}

Compute::~Compute()
{
    delete ui;
}

std::vector<std::pair<int, int>> Compute::getCriticalPath() const {
    return critical_path;
}

std::vector<std::pair<int, int>> Compute::getPositions() const {
    return positions;
}

void Compute::setData(int vc, const std::vector<std::tuple<int, int, int>>& ed) {
    vertex_count = vc;
    edges = ed;
    computeData();
}

void Compute::computeData() {
    AOEGraph graph(vertex_count);
    for (const auto e : edges)
        graph.addEdge(std::get<0>(e), std::get<1>(e), std::get<2>(e));

    if (!graph.computeVertex()) {
        ui->DAG_Label->setText("! Project is infeasible, a cycle exists. Please re-edit your AOE graph.");
        ui->NumberCritical_Label->hide();
        ui->ProjectDuration_Label->hide();
        ui->CriticalActivities_TextBrowser->hide();
        return;
    }

    ui->DAG_Label->setText("Project is feasible");
    ui->NumberCritical_Label->show();
    ui->ProjectDuration_Label->show();
    ui->CriticalActivities_TextBrowser->show();

    critical_path = graph.computeCriticalPath();
    ui->NumberCritical_Label->setText(QString("Number of critical activities: %1").arg(critical_path.size()));
    ui->ProjectDuration_Label->setText(QString("Least project duration: %1").arg(graph.computeProjectDuration()));

    QStringList critical_list;
    for (const auto e : critical_path)
        critical_list << QString("%1 -> %2").arg(std::get<0>(e) + 1).arg(std::get<1>(e) + 1);
    ui->CriticalActivities_TextBrowser->setPlainText(critical_list.join("\n"));

    positions = graph.computePositions(edges);
}
