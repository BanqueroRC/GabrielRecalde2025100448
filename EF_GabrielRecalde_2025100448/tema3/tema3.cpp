#include "iostream"
#include "string"
using namespace  std;

int main (){
	int num=0,contador=0,sumacumulada=0;
	cout<<"Calculador de numeros a ser sumados(0 para finalizar)\n";
	cout<<"Tipea el numero 1 y Enter en pantalla para comenzar |Advertencia este numero no se tomara en cuenta| \n";
	cin>>num;
	cout<<" ¡Genial!Tipea los numeros a sumar\n";
	while (num!=0){
	cin>>num;
	sumacumulada = sumacumulada + num;
	if ( num > 10){
		contador++;
	}
	}
	cout<<"La suma de todos los numeros introducidos es: | "<<sumacumulada<<" |\n";
	cout<<"Cantidad de numeros introducidos mayor a 10 es: |"<<contador<<"|\n";
	
	
	
	
}
