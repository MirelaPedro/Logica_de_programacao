#ifndef TELACONTAS_H
#define TELACONTAS_H

#include <QDialog>

namespace Ui {
class TelaContas;
}

class TelaContas : public QDialog
{
    Q_OBJECT

public:
    explicit TelaContas(QWidget *parent = nullptr);
    ~TelaContas();

private slots:
    void on_btnAbrir_clicked();
    void on_btnVoltar_clicked();

private:
    Ui::TelaContas *ui;
};

#endif // TELACONTAS_H
