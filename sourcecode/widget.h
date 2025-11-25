#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>

#include <vector>
#include <tuple>

QT_BEGIN_NAMESPACE
namespace Ui {
class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

private slots:
    void on_Edit_Button_clicked();
    void on_Compute_Button_clicked();
    void on_Show_Button_clicked();
    void on_Help_Button_clicked();

private:
    Ui::Widget *ui;

    int vertex_count;
    std::vector<std::tuple<int, int, int>> edges;
    std::vector<std::pair<int, int>> critical_path;
    std::vector<std::pair<int, int>> positions;
    bool computed;
};
#endif // WIDGET_H
