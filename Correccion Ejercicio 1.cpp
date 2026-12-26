#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Incidencia {
	int codigo;
	string descripcion;
	string desarrollador;
	double horasEstimadas;
};

// Matriz de seguridad (variable global)
int tarjeta[3][3] = {
	{47, 82, 15},
	{63, 29, 94},
	{38, 71, 56}
};

void menu(){
	cout<<endl<<"=================MENU=================="<<endl;
	cout<<"1. Crear incidencia"<<endl;
	cout<<"2. Actualizar incidencia"<<endl;
	cout<<"3. Eliminar incidencia"<<endl;
	cout<<"4. Listar incidencia"<<endl;
	cout<<"0. Salir"<<endl;
	cout<<"Opcion: ";
}

//usuario=  devadmin
//clave=  bugtrack2026

bool inicio(string clave, string usuario)
{
	string usuarioV, claveV;
	cout<<"========INICIO DE SESION========"<<endl;
	cout<<"Usuario: ";
	cin>>usuarioV;
	cout<<"Clave: ";
	cin>>claveV;
	return usuarioV==usuario && claveV==clave;
}

bool sesion(string clave, string usuario)
{
	int contador=3;
	int codigo;
	bool encontrado;
	while (contador>0)
	{
		if (!inicio(clave, usuario))
		{
			contador--;
			cout<<"Datos incorrectos.Le quedan "<<contador<<" intentos"<<endl;
			continue;
		}

		cout<<endl<<"codigo de seguridad: ";
		cin>>codigo;

		encontrado=false;

		for (int i=0; i<3;i++)
		{
			for (int j=0;j<3;j++)
			{
				if (tarjeta[i][j]==codigo)
				{
					encontrado=true;
				}
			}
		}

		if (encontrado)
		{
			cout<<"Ingreso exitoso"<<endl;
			return true;
		}
		contador--;
		cout<<"Codigo incorrecto. Le quedan "<<contador<<" intentos"<<endl;
	}
	cout<<"Limite superado"<<endl;
	return false;
}

void crear(vector<Incidencia> &incidencias)
{
	Incidencia datos;
	cout<<"Ingrese el codigo: ";
	cin>>datos.codigo;
	if (datos.codigo<=0)
	{
		cout<<"Cadigo incorrecto"<<endl;
		return;
	}
	cin.ignore();
	cout<<"Ingrese la descripcion: ";
	getline(cin, datos.descripcion);
	cout<<"Ingrese el nombre: ";
	getline(cin, datos.desarrollador);
	cout<<"ingrese las horas: ";
	cin>>datos.horasEstimadas;
	incidencias.push_back(datos);
}

void actualizar(vector<Incidencia> &incidencias)
{
	int codigo;
	cout<<"Ingrese el codigo: ";
	cin>>codigo;
	for (int i=0; i<incidencias.size();i++)
	{
		if (incidencias[i].codigo==codigo)
		{
			cout<<"CODIGO ENCONTRADO"<<endl;
			cout<<"Ingrese el codigo: ";
			cin>>incidencias[i].codigo;
			cin.ignore();
			cout<<"Ingrese la descripcion: ";
			getline(cin, incidencias[i].descripcion);
			cout<<"Ingrese el desarrollador: ";
			getline(cin, incidencias[i].desarrollador);
			cout<<"Ingrese las horas: ";
			cin>>incidencias[i].horasEstimadas;
			cout<<"Actualizado"<<endl;
			return;
		}
	}
	cout<<"Codigo no encontrado"<<endl;
}

void eliminar(vector<Incidencia> &incidencias)
{
	int codigo;
	string confirmacion;
	cout<<"Ingrese el codigo: ";
	cin>>codigo;
	for (int i=0;i<incidencias.size();i++)
	{
		if (incidencias[i].codigo==codigo)
		{
			cout<<"CODIGO ENCONTRADO"<<endl;
			cout<<"codigo: "<<incidencias[i].codigo<<endl;
			cout<<"descripcion: "<<incidencias[i].descripcion<<endl;
			cout<<"desarrollador: "<<incidencias[i].desarrollador<<endl;
			cout<<"horas: "<<incidencias[i].horasEstimadas<<endl;
			cout<<"SEGURO QUE QUIERES ELIMINAR(S/N): ";
			cin>>confirmacion;
			if (confirmacion=="N")
			{
				cout<<"Incidencia no eliminada"<<endl;
				return;
			}else if (confirmacion=="S")
			{
				cout<<"Incidencia eliminada"<<endl;
				incidencias.erase(incidencias.begin()+i);
				return;
			}
			cout<<"Opcion incorrecta"<<endl;
			return;
		}
	}
	cout<<"Codigo no encontrado"<<endl;
}

void listar(vector<Incidencia> incidencias)
{
	if (incidencias.empty())
	{
		cout<<"Lista vacia"<<endl;
		return;
	}
	cout<<"==========DATOS========="<<endl;
	for (int i=0; i<incidencias.size();i++)
	{
		cout<<endl<<"incidincia "<<i+1<<endl;
		cout<<"codigo: "<<incidencias[i].codigo<<endl;
		cout<<"descripcion: "<<incidencias[i].descripcion<<endl;
		cout<<"desarrollador: "<<incidencias[i].desarrollador<<endl;
		cout<<"horas: "<<incidencias[i].horasEstimadas<<endl;
	}
}

int main() {
	
	vector<Incidencia> incidencias;
	string usuario="devadmin";
	string clave="bugtrack2026";
	int opcion;

	//if (!sesion(clave, usuario))
	//{
	//	return 0;
	//}
	do{
		menu();
		cin>>opcion;
		switch (opcion) {
		case 1:
			crear(incidencias);
			break;
		case 2:
			actualizar(incidencias);
			break;
		case 3:
			eliminar(incidencias);
			break;
		case 4:
			listar(incidencias);
			break;
		case 0:
			cout<<"Saliendo del programa"<<endl;
			break;
		default:
			cout<<"Opcion invalida"<<endl;
			break;
		}
	}while(opcion!=0);
	return 0;
}
