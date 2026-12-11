#include "mainwindow.h"
#include "ui_mainwindow.h"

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

void MainWindow::on_botaoSelect_clicked()
{
    QString caminho = QFileDialog::getOpenFileName(this, "Abrir", "", "WAV (*.wav)");
    if (!caminho.isEmpty()) carregar(caminho);
}

void MainWindow::on_listButton_clicked()
{
    QString pasta = QFileDialog::getExistingDirectory(this, "Escolha a pasta");
    if (pasta.isEmpty()) return;

    QStringList arquivos = QDir(pasta).entryList({"*.wav"}, QDir::Files);
    bool ok;
    QString nome = QInputDialog::getItem(this, "Ondas", "Arquivo:", arquivos, 0, false, &ok);
    if (ok && !nome.isEmpty()) carregar(pasta + "/" + nome);
}

void MainWindow::carregar(QString caminho)
{
    delete onda;   // apaga a anterior
    onda = readWave(caminho.toLocal8Bit().toStdString());
    if (onda == nullptr) return;

    ui->lblCanais->setText(QString::number(onda->getCanais()));
    ui->lblTaxa->setText(QString::number(onda->getTaxa()) + " Hz");

    ui->radioDireito->setEnabled(onda->getCanais() > 1);
    ui->radioEsquerdo->setChecked(true);
    atualizarGrafico();
}
