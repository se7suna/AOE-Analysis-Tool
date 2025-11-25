#ifndef EDIT_H
#define EDIT_H

#include <QDialog>

#include <vector>
#include <tuple>

QT_BEGIN_NAMESPACE
namespace Ui {
class Edit;
}
QT_END_NAMESPACE

class Edit : public QDialog
{
    Q_OBJECT

public:
    Edit(QWidget *parent = nullptr);
    ~Edit();

    int getVertexCount() const;
    const std::vector<std::tuple<int, int, int>>& getEdges() const;

    void setData(int vc, const std::vector<std::tuple<int, int, int>>& ed);

signals:
    void dataSaved(int vertex_count, const std::vector<std::tuple<int, int, int>>& edges);

private slots:
    void on_EditSave_Button_clicked();

private:
    Ui::Edit *ui;

    int vertex_count = 0;
    std::vector<std::tuple<int, int, int>> edges;
};

#endif // EDIT_H
