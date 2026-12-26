#include <iostream>
#include <string>
using namespace std;

void datos(string registros[3], string modulo[3], int errores[3], int &cantidad)
{
	int pos=0;
	for (int i=0;i<3;i++)
	{
		pos=registros[i].find(":");
		modulo[i]=registros[i].substr(0, pos);
		errores[i]=stoi(registros[i].substr(pos+1));
		cantidad=cantidad+errores[i];
	}
}

void mostrar(string registros[3], string modulo[3], int errores[3], int &cantidad)
{
	datos(registros, modulo, errores, cantidad);
	cout<<"Modulo: ";
	for (int i=0;i<3;i++)
	{
		cout<<modulo[i]<<"        ";

	}
	cout<<endl;
	cout<<"Errores: ";
	for (int i=0; i<3;i++)
	{
		cout<<errores[i]<<"         ";
	}
	cout<<endl;
	cout<<"Total de errores: "<<cantidad<<endl;
}

int main() {
	string registros[3]={"Login:12", "Facturacion:7", "Reportes:25"};
	string modulo[3];
	int errores[3];
	int cantidad=0;

	mostrar(registros, modulo, errores, cantidad);

	return 0;
}
