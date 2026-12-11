#ifndef TELACLIENTES_H
#define TELACLIENTES_H

#include <QDialog>

namespace Ui {
class TelaClientes;
}

class TelaClientes : public QDialog
{
    Q_OBJECT

public:
    explicit TelaClientes(QWidget *parent = nullptr);
    ~TelaClientes();

private slots:
    void on_btnCadastrar_clicked();
    void on_btnRemover_clicked();
    void on_btnVoltar_clicked();

private:
    Ui::TelaClientes *ui;
};

#endif // TELACLIENTES_H
