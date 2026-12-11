#ifndef TELAOPERACOES_H
#define TELAOPERACOES_H

#include <QDialog>

namespace Ui {
class TelaOperacoes;
}

class TelaOperacoes : public QDialog
{
    Q_OBJECT

public:
    explicit TelaOperacoes(QWidget *parent = nullptr);
    ~TelaOperacoes();

private slots:
    void on_btnDepositar_clicked();
    void on_btnSacar_clicked();
    void on_btnTransferir_clicked();
    void on_btnVoltar_clicked();

private:
    Ui::TelaOperacoes *ui;
};

#endif // TELAOPERACOES_H
