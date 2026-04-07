#include <iostream>
#include <locale.h>
using namespace std;

struct data {
	int dia;
	int mes;
	int ano;
};

int main(int argc, char** argv)
{
	setlocale(LC_ALL, "");
	data hoje;
	data *phoje;
	
	hoje.dia = 6;
	hoje.mes = 4;
	hoje.ano = 2026;
	cout << "Hoje é " << hoje.dia << "/"
	                  << hoje.mes << "/"
					  << hoje.ano << endl;     
					  
    phoje = &hoje;
    cout << "Hoje é " << (*phoje).dia << "/"
	                  << (*phoje).mes << "/"
					  << (*phoje).ano << endl; 
					  
    cout << "Hoje é " << phoje->dia << "/"
	                  << phoje->mes << "/"
					  << phoje->ano << endl; 
					  
	return 0;
}


