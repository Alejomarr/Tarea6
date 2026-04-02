#include <iostream>
using namespace std;
struct Estudiante{
	int *codigo;
	string *nombre;
	int **notas;

};
main() {
	Estudiante estudiante;
	
	int fila = 0,columna = 0;
	cout<<"Cuantos Estudiantes desa Agregar:";
	cin>>fila;
	
	cout<<"Cuantas notas por Estudiante desea Agregar:";
	cin>>columna;
	
	estudiante.codigo = new int[fila];
	estudiante.nombre = new string[fila];
	estudiante.notas = new int *[fila];
	for (int i=0;i<fila;i++){
		estudiante.notas[i] = new int[columna];
	}
	cout<<"________________________Ingreso de Notas";
    for (int i=0;i<fila;i++){
    	cout<<"Codigo["<<i<<"]:";
    	cin>>estudiante.codigo[i];
    	cin.ignore();
    	cout<<"Nombre Completo["<<i<<"]:";
    	getline(cin,estudiante.neombre[i]);
    	for (int ii=0;ii<columna;ii++){
    		cout<<"ingrese Nota["<<ii<<"] :";
    	    cin>>*(*(estudiante.notas+i)+ii);
		}
		cout<<"_________________________"<<endl;  	
	}	
	cout<<"_____Mostrar datos __________"<<endl;  	
	
    for (int i=0;i<fila;i++){
    	cout<<"Codigo["<<i<<"]:"<<estudiante.codigo[i]<<endl;
    	cout<<"Nombre Completo["<<i<<"]:"<<estudiante.nombre[i]<<endl; 
    	for (int ii=0;ii<columna;ii++){
    		cout<<"Ingrese Nota["<<ii<<"]:"<<*(*(estudiante.notas+i)+ii)<<endl;
		}
		cout<<"______________________________"<<endl;
		
	for (int i=0;i<fila;i++){
		delete[] estudiante.notas[i] ;
	}
	
}
    system("pause");
}
