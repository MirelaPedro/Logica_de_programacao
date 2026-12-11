#include "telaclientes.h"
#include "ui_telaclientes.h"

TelaClientes::TelaClientes(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TelaClientes)
{
    ui->setupUi(this);
}

TelaClientes::~TelaClientes()
{
    delete ui;
}

void TelaClientes::on_btnCadastrar_clicked()
{
    // seu código para cadastrar
}

void TelaClientes::on_btnRemover_clicked()
{
    // seu código para remover
}

void TelaClientes::on_btnVoltar_clicked()
{
    close();
}
