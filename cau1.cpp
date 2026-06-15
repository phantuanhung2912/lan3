#include<iostream>
#include<cmath>
using namespace std;

void nhap (double &x, int &y){
	do{
		cout<<"Nhap so thuc nho hon 5: "; cin>>x;
		cout<<"Nhap so nguyen duong: "; cin>>y;
		if (x >= 5 || y <= 0){
			cout<<"Nhap sai, nhap lai"<<endl;
		}
	}
	while (x >= 5 || y <= 0);
}

double tinh(double x, int n){
	return pow(x,n);
}

double tinhc(int n){
	if (n <= 0){
		return 1;
	}
	double tong = 0;
	for (int i = 1; i <= n; i++){
		tong += i;
	}
	return tong;
}

int main(){
	double x;
	int n;
	nhap(x,n);
	double S = abs(x);
	for (int i = 2; i <= n; i++){
		S += tinh(x,i)/tinhc(i);
	}
	cout<<"S(x,n) = "<<S;
	return 0;
}

