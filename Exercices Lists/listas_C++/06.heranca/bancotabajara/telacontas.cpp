#include "telacontas.h"
#include "ui_telacontas.h"

TelaContas::TelaContas(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TelaContas)
{
    ui->setupUi(this);
}

TelaContas::~TelaContas()
{
    delete ui;
}

void TelaContas::on_btnAbrir_clicked()
{
    // seu código para abrir a conta
}

void TelaContas::on_btnVoltar_clicked()
{
    close();
}
