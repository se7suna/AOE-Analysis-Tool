#ifndef SHOW_H
#define SHOW_H

#include <QDialog>
#include <QGraphicsScene>

#include <vector>
#include <tuple>
#include <utility>

QT_BEGIN_NAMESPACE
namespace Ui {
class Show;
}
QT_END_NAMESPACE

class Show : public QDialog
{
    Q_OBJECT

public:
    Show(QWidget *parent = nullptr);
    ~Show();

    void setData(int vc, const std::vector<std::tuple<int, int, int>>& ed, const std::vector<std::pair<int, int>>& cp, const std::vector<std::pair<int, int>>& ps);

private slots:
    void on_Highlight_RadioButton_toggled(bool highlight);

private:
    Ui::Show *ui;
    QGraphicsScene *scene;

    int vertex_count;
    std::vector<std::tuple<int, int, int>> edges;
    std::vector<std::pair<int, int>> critical_path;
    std::vector<std::pair<int, int>> positions;

    void drawGraph(bool highlight);
};

#endif // SHOW_H
