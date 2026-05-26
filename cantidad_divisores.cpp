#include <iostream>
#include <cmath>
using namespace std;

int cant_divisores(int n);
int main(int argc, char *argv[]) {
	int n;
	cout<<"ingrese un numero entero"<<endl;
	cin>>n;
	cout<<"la cantidad de divisores que tiene el numero es: "<<endl;
	cout<<cant_divisores(n);
	return 0;
}
int cant_divisores(int n){
	int i,cant_div=0;
	for (i=1;i<=n;i++){
		if (n%i==0){
			cant_div++;
		}
	}
	return cant_div;
}
