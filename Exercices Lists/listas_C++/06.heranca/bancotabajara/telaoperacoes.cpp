#include "telaoperacoes.h"
#include "ui_telaoperacoes.h"

TelaOperacoes::TelaOperacoes(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TelaOperacoes)
{
    ui->setupUi(this);
}

TelaOperacoes::~TelaOperacoes()
{
    delete ui;
}

void TelaOperacoes::on_btnDepositar_clicked()
{
    // seu código para depositar
}

void TelaOperacoes::on_btnSacar_clicked()
{
    // seu código para sacar
}

void TelaOperacoes::on_btnTransferir_clicked()
{
    // seu código para transferir
}

void TelaOperacoes::on_btnVoltar_clicked()
{
    close();
}
