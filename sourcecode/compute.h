#ifndef COMPUTE_H
#define COMPUTE_H

#include <QDialog>

#include <vector>
#include <tuple>

QT_BEGIN_NAMESPACE
namespace Ui {
class Compute;
}
QT_END_NAMESPACE

class Compute : public QDialog
{
    Q_OBJECT

public:
    Compute(QWidget *parent = nullptr);
    ~Compute();

    std::vector<std::pair<int, int>> getCriticalPath() const;
    std::vector<std::pair<int, int>> getPositions() const;

    void setData(int vc, const std::vector<std::tuple<int, int, int>>& ed);

private:
    Ui::Compute *ui;

    int vertex_count;
    std::vector<std::tuple<int, int, int>> edges;
    std::vector<std::pair<int, int>> critical_path;
    std::vector<std::pair<int, int>> positions;

    void computeData();
};

#endif // COMPUTE_H
