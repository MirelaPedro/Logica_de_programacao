#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "telaclientes.h"
#include "telacontas.h"
#include "telaoperacoes.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnClientes_clicked()
{
    TelaClientes tela(this);
    tela.exec();
}

void MainWindow::on_btnContas_clicked()
{
    TelaContas tela(this);
    tela.exec();
}

void MainWindow::on_btnOperacoes_clicked()
{
    TelaOperacoes tela(this);
    tela.exec();
}

void MainWindow::on_btnSalvar_clicked()
{
    // seu código para salvar
}

void MainWindow::on_btnSair_clicked()
{
    close();
}
