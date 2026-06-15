#include<iostream>
#include<cmath>
using namespace std;

void nhap(int &n, double &x){
	do{
		cout<<"Nhap so nguyen duong: "; cin>>n;
		cout<<"Nhap so thuc: "; cin>>x;
		if (n <= 0){
			cout<<"n ko hop le, nhap lai!"<<endl;
		}
	}
	while (n <= 0);
}

double tinh(int n){
	if (n <= 0){
		return 1;
	}
	int d = 1;
	for (int i = 1; i <= n; i++){
		d *= i;
	}
	return d;
} 

double tich(double x, int n){
	return pow(x,n);
} 

int main(){
	double x;
	int n;
	nhap(n,x);
	double S = exp(x);
	for (int i = 2; i <= n; i++){
		S += tich(x,i)/tich(i);
	}
	cout<<"S(x,n) = "<<S;
	return 0;
}
