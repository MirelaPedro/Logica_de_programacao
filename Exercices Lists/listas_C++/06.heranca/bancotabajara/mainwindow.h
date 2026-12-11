#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnClientes_clicked();
    void on_btnContas_clicked();
    void on_btnOperacoes_clicked();
    void on_btnSalvar_clicked();
    void on_btnSair_clicked();

private:
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
