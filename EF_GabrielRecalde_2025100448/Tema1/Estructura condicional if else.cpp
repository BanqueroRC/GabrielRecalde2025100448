#include "iostream"
#include "string"
using namespace std;

int main (){
	float grados_celsius;
	cout<<"Ingrese una temperatura en grados celsius: \n";
	cin>>grados_celsius;
	
	if (grados_celsius>=30){
	
	cout<<"Clima caluroso";
}
	else if (grados_celsius<15){
		cout<<"Clima frio";
	}else{
		cout<<"clima templado";
	}
	
	
	
}
