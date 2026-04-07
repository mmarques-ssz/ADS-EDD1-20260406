#include <iostream>
#include <locale.h>
using namespace std;

class Data 
{
	private:
	   int dia;
   	   int mes;
	   int ano;
     public:
     	Data(int dia, int mes, int ano)
     	{
		 	this->dia = dia;
		 	this->mes = mes;
		 	this->ano = ano;
        }
        Data()
        {
			this->dia = 0;
			this->mes = 0;
			this->ano = 0;
		}
		void setDia(int dia)
		{
			this->dia = dia;
		}
		void setMes(int mes)
		{
			this->mes = mes;
		}
		void setAno(int ano)
		{
			this->ano = ano;			
		}
		int getDia()
		{
			return this->dia;
		}
		int getMes()
		{
			return this->mes;
		}
		int getAno()
		{
			return this->ano;
		}
		string getData()
		{
			string sdia = to_string(this->dia);
            string smes = to_string(this->mes);
            string sano = to_string(this->ano);
        	return sdia.insert(0, 2-sdia.size(), '0') + "/" + 
	               smes.insert(0, 2-smes.size(), '0') + "/" + 
		           sano;
		}
		Data* dia_seguinte()
		{
			int ultimoDiaDoMes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
		    Data *d1 = new Data(this->dia, this->mes, this->ano);
		   	
		   	if (d1->ano%4 == 0)
			   	ultimoDiaDoMes[1]++; 
		   
		   d1->dia++;
		   if (d1->dia > ultimoDiaDoMes[d1->mes-1])
		   {
		   	d1->dia = 1;
		   	d1->mes++;
		   	if (d1->mes>12)
			   {
			   	d1->mes = 1;
			   	d1->ano++;
			   }
		   }	
		   return d1;
	}
};

int main(int argc, char** argv)
{
	setlocale(LC_ALL, "");
	Data *hoje;
	
	hoje = new Data(6, 4, 2026);
	cout << hoje->getData() << endl;
	cout << hoje->dia_seguinte()->getData() << endl;
	
	Data *amanha;
	amanha = hoje->dia_seguinte();
	cout << amanha->getData() << endl;
	amanha->setDia(20);
	cout << amanha->getData() << endl;
	
	Data *datas[5];
	for(int i=0; i<5; ++i)
	{
		datas[i] = new Data(i+1, 4, 2026);
	}
	
	for(int i=0; i<5; ++i)
	{
		cout << datas[i]->getData() << endl;
	}
	
	
	return 0;
}


