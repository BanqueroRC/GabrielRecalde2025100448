#include "iostream"
#include "string"
using namespace std;

int main () {
	int cantidad;
	
	do{
		cout<<"Ingrese la cantidad de articulos a comprar  (minimo 1 y maximo 50)\n";
		
		cin>>cantidad;
		
		if (cantidad < 1 || cantidad > 50){
			cout<<"Advertencia haz ingresado un valor invalido, intente de nuevo:\n";
		}
		
		
	}while(cantidad  < 1 || cantidad >50);
	cout<<"Valor valido = "<<cantidad;
	
	
	
	
	
}
