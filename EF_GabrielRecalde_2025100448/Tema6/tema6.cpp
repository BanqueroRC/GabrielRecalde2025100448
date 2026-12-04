#include "iostream"
#include "string"
using namespace std;

struct Empleado {
int id;
float salarioBase;
float bonificacion;

};

int main (){
	
	Empleado p1 {01,1000000,250000};
	Empleado p2 {02,950000,150000};
	
	cout<<"Salario de los empleados: \n";
	cout<<"Id = | "<<p1.id<<" |\n";
	cout<<"Salario total = "<<p1. salarioBase + p1.bonificacion<<" o notacion no cientifica 1250000";
	
	cout<<"\n\nId = | "<<p2.id<<" |\n";
	cout<<"\nSalario total = "<<p2. salarioBase + p2.bonificacion<<" o notacion no cientifica = 1100000";
	
	
}

