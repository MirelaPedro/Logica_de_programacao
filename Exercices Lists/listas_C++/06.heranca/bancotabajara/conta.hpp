/* 
ALuna: Mirela Pedro Tereza
Matrícula: 26102209
*/

#ifndef __CONTA__
#define __CONTA__

#include <iostream>
#include <sstream>
#include <string>

using namespace std;

#define IDNONE -1

class Cliente{
    private:
        int id;
        string nome;
        string endereco;
        string profissao;
        float salario;

    public:
        Cliente(int id, string nome, string endereco, string profissao, float salario){
            this->nome = nome;
            this->endereco = endereco;
            this->profissao = profissao;
            this->salario = salario;
        }

        string GetProfissao() const {return this->profissao;}
        int GetId() const {return this->id;}

        string toString(){
            stringstream stt;
            stt <<"---------------" << endl;
            stt <<"Nome: " << this->nome << "\nEndereço: " << this->endereco << "\nProfissão: " << this->profissao << "\nSalário: " << this->salario << endl;
            stt <<"---------------" << endl;
            return stt.str();
        }

        string toSave(){
            stringstream stt;
            stt <<this->id << "&" << this->nome << "&" << this->endereco << "&" << this->profissao << "&" << this->salario << endl;
            return stt.str();
        }

        bool toRestore(string dados){
            return true;
        }
};


class Conta{
    protected:
        int id;
        int idCliente;
        float saldo;

    public:
        Conta(){
            this->id = IDNONE;
            this->saldo = 0;
            this->idCliente = IDNONE;
        }
        Conta(float saldo, int id, int idCliente){
            this->saldo = saldo;
            this->idCliente = idCliente;
            this->id = id;
        }

        int GetId() const {return this->id;}
        int GetIdCliente() const {return this->idCliente;}

        bool depositar(float valor){
            this->saldo += valor;
            return true;
        }

        virtual bool sacar(float valor){
            if(valor > saldo){
                return false;
            }
            this->saldo -= valor;
            return true;
        }

        string toString(){
            stringstream st;
            st << "Saldo: " << this->saldo << endl;
            return st.str();
        }

        virtual bool transferir(Conta conta){
            cout << "Valor que deseja transferir: ";
            float valor;
            cin >> valor;
            if(this->saldo < valor) return false;
            conta.saldo += valor;
            return true;
        }

        virtual string toSave(){
            stringstream stt;
            stt <<this->id << "&" << this->idCliente << "&" << this->saldo << endl;
            return stt.str();
        }
        
        bool toRestore(string dados){
            return true;
        }
};

class ContaEspecial : public Conta{
    private:
        float limiteAtual, limite;
    public:
        ContaEspecial(float saldo, float limite, int id, int idCliente) : Conta(saldo, id, idCliente){
            this->limite = limite;
            this->limiteAtual = limite;
        }

        virtual bool sacar(float valor){
            if(valor > (this->saldo)){
                if((valor - this->saldo) > this->limiteAtual) return false;

                this->saldo = 0;
                this->limiteAtual -= valor - this->saldo;
                return true;
            }
            this->saldo -= valor;
            return true;
        }

        virtual bool transferir(Conta conta){
            cout << "Valor que deseja transferir: ";
            float valor;
            cin >> valor;
            if(!sacar(valor)) return false;

            conta.depositar(valor);
            return true;
        }

        virtual string toSave(){
            stringstream stt;
            stt <<this->id << "&" << this->idCliente << "&" << this->saldo << "&" << this->limite << "&" << this->limiteAtual << endl;
            return stt.str();
        }

        bool restaurarLimite(){this->limiteAtual = this->limite;}
};


#endif
