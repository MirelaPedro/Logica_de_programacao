#ifndef WAVE_H
#define WAVE_H
#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Wave{
    protected:
        int bitsProfundidade, chanelsNumber, format;
        string metadados;

    public:
        Wave(){
            this->bitsProfundidade = 0;
            this->chanelsNumber = 0;
            this->format = 0;
            this->metadados = "";
        }

        Wave(int bitsProfundidade, int chanelsNumber, int format, string metadados){
            this->bitsProfundidade = bitsProfundidade;
            this->chanelsNumber = chanelsNumber;
            this->format = format;
            this->metadados = metadados;
        }

        int CalcBytesProfundidade(){
            return this->bitsProfundidade / 8;
        }

        virtual void addRead(int i){}
        virtual void addRead(float i){}
};

class WaveInt : public Wave{
    private:
        vector<int> waveData; // o tipo int já cobre os tipos de onda com formato inteiro

    public:
        WaveInt(int bitsProfundidade, int chanelsNumber, int format, string metadados, vector<int>waveData) : Wave(bitsProfundidade, chanelsNumber, format, metadados){
            this->waveData = waveData;
        }

        virtual void addRead(int i){
            this->waveData.push_back(i);
        }
};

class WaveFloat : public Wave{
    private:
        vector<float> waveData;
    public:
        WaveFloat(int bitsProfundidade, int chanelsNumber, int format, string metadados, vector<float>waveData) : Wave(bitsProfundidade, chanelsNumber, format, metadados){
            this->waveData = waveData;
        }

        virtual void addRead(float i){
            this->waveData.push_back(i);
        }
};

#endif // WAVE_H
