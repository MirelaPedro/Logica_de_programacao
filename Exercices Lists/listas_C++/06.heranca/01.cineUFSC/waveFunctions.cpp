#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "wave.h"

using namespace std;

Wave* readWave(string fileName);
void searchBlock(ifstream &fp, char* blockName);

Wave* readWave(string fileName){
    Wave *newWave = NULL;
    char header[4], midiaType[4], aux[4], aux1[2];
    char list[4] = {'L', 'I', 'S', 'T'}, fmt[4] = {'f', 'm', 't', ' '}, data[4] = {'d', 'a', 't', 'a'};
    int tamanho, totalSize, taxa;
    short chanelsNumber, format, bitsProfundidade;
    string metadados;

    ifstream fp;
    fp.open(fileName, ios::binary); //fp.open(caminho, ios::modo); //a leitura precisa ser em binário por conta da organização do arquivo

    if(!fp.is_open()){
        cout << "Erro ao abrir o arquivo!" << endl;
        return newWave;
    }

    fp.read(header, 4);
    fp.read((char*)&totalSize, 4);
    fp.read(midiaType, 4);

    //tratamento de erros: verificar tipo da midia

    //pegando os metadados
    searchBlock(fp, list);
    if(!fp.eof()){
        fp.read((char*)&tamanho, 4);
        metadados.resize(tamanho);
        fp.read(&metadados[0], tamanho);
    }

    fp.clear();
    fp.seekg(12); //essa função muda a posiçao, nesse caso vamos para o byte 12 (assim que termina o cabeçalho);

    // lendo as caracteristicas do arquivo
    searchBlock(fp, fmt);
    if(!fp.eof()){
        fp.read((char*)&tamanho, 4);
        fp.read((char*)&format, 2);
        fp.read((char*)&chanelsNumber, 2);
        fp.read((char*)&taxa, 4); // taxa de amostragem
        fp.read(aux, 4); // taxa de transferencia
        fp.read(aux1, 2); // tamanho do frame
        fp.read((char*)&bitsProfundidade, 2);

        // arrumar tb
        if(format == 1){
            vector<int>waveData;
            newWave = new WaveInt(bitsProfundidade, chanelsNumber, format, (string) metadados, waveData);
        }
        if(format == 3){
            vector<float>waveData;
            newWave = new WaveFloat(bitsProfundidade, chanelsNumber, format, (string) metadados, waveData);
        }
    }

    fp.clear();
    fp.seekg(12);

    // lendo a onda
    searchBlock(fp, data);
    if(!fp.eof() && format == 1 && newWave != NULL){
        int aux = 0;
        fp.read((char*)&tamanho, 4);

        for(int i = 0; i < (tamanho/newWave->CalcBytesProfundidade()); i++){
            aux = 0;
            fp.read((char*)&aux, 4);
            newWave->addRead(aux);
        }
    } else if(!fp.eof() && format == 3 && newWave != NULL){
        float aux = 0;
        fp.read((char*)&tamanho, 4);

        for(int i = 0; i < (tamanho/newWave->CalcBytesProfundidade()); i++){
            aux = 0;
            fp.read((char*)&aux, 4);
            newWave->addRead(aux);
        }
    }

    fp.close();
    return newWave;
}

// fazer uma função que percorre o arquivo em busca de um bloco
void searchBlock(ifstream &fp, char blockName[4]){
    char header[4], size[4];

    while(!fp.eof()){
        fp.read(header, 4);

        if(header[0] == blockName[0] && header[1] == blockName[1] && header[2] == blockName[2] && header[3] == blockName[3]){
            break;
        }
    }
}


/*
Tipo	Tamanho usual	Guarda
char	1 byte          um caractere ou número pequeno
short	2 bytes         inteiro até uns 32 mil
int     4 bytes         inteiro até uns 2 bilhões
float	4 bytes         número com vírgula


Converter o ponteiro só muda como o compilador enxerga aquele endereço.
*/


