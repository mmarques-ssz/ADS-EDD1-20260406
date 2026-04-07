#include <iostream>
#include <locale.h>
using namespace std;

struct data {
	int dia;
	int mes;
	int ano;
};

void mostra_data1(data d)
{
	cout << "Data: " << d.dia << "/"
                     << d.mes << "/"
					 << d.ano << endl; 
}

void mostra_data2(data &d)
{
	cout << "Data: " << d.dia << "/"
                     << d.mes << "/"
					 << d.ano << endl; 
}

void mostra_data3(data *d)
{
	cout << "Data: " << d->dia << "/"
                     << d->mes << "/"
					 << d->ano << endl; 
}

int main(int argc, char** argv)
{
	setlocale(LC_ALL, "");
	data hoje;
	
	hoje.dia = 6;
	hoje.mes = 4;
	hoje.ano = 2026;
	
	mostra_data1(hoje);
	mostra_data2(hoje);
	mostra_data3(&hoje);
	
	data amanha;
	amanha = hoje;
	amanha.dia++;
	
	mostra_data1(amanha);
	mostra_data2(amanha);
	mostra_data3(&amanha);
	
	
	return 0;
}