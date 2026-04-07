#include <iostream>
#include <locale.h>
using namespace std;

struct data {
	int dia;
	int mes;
	int ano;
};

void cria_data(data *d, int dia, int mes, int ano)
{
    d->dia = dia;
    d->mes = mes;
    d->ano = ano;	
}

void mostra_data(data *d)
{
	cout << "Data: " << d->dia << "/"
                     << d->mes << "/"
					 << d->ano << endl; 
}

data dia_seguinte(data d)
{
    int ultimoDiaDoMes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    data d1;
    d1 = d;
   	
   	if (d1.ano%4 == 0)
	   	ultimoDiaDoMes[1]++; 
   
   d1.dia++;
   if (d1.dia > ultimoDiaDoMes[d1.mes-1])
   {
   	d1.dia = 1;
   	d1.mes++;
   	if (d1.mes>12)
	   {
	   	d1.mes = 1;
	   	d1.ano++;
	   }
   }	
   return d1;
}

string gera_data(data *d)
{
	string sdia = to_string(d->dia);
	string smes = to_string(d->mes);
	string sano = to_string(d->ano);
	
	
	return sdia.insert(0, 2-sdia.size(), '0') + "/" + 
	       smes.insert(0, 2-smes.size(), '0') + "/" + 
		   sano;
}


int main(int argc, char** argv)
{
	setlocale(LC_ALL, "");
	data dias_de_abril[30];
	
	cria_data(&dias_de_abril[0], 1, 4, 2026);
	
	for(int i=0; i<30; ++i)
	{
		//cout << i << ": " << gera_data(&dias_de_abril[i]) << endl;
		dias_de_abril[i+1] = dia_seguinte(dias_de_abril[i]);
	}
	
	for(int i=0; i<30; ++i)
	{
		cout << i << ": " << gera_data(&dias_de_abril[i]) << endl;
	}
	
	return 0;
}


