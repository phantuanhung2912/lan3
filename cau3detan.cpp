#include<iostream>
#include<cmath>
using namespace std;

void nhapn(int &n){
	do{
		cout<<"Nhap so nguyen thuoc [20,30]: "; cin>>n
		if (n < 20 || n > 30){
			cout<<"n ko hop le, nhap lai";
		}
	}
	while (n < 20 || n > 30);
}

void nhapx(double &x){
	cout<<"Nhap so thuc: ";
	cin>>x;
}

double tbc(int n){
	int tong = 0;
	int dem = 0;
	for (int i = 1; i <= n; i++){
		if (i % 2 != 0){
			tong += i;
			dem++;
		}
	}
	if (dem == 0){
		return -1;
	}
	else{
		return tong/dem;
	}
}

double D(double x, int n){
	if (n <= 0) return -1;
	if (x == 0) return 0;
	double d = exp(abs(x));
	for (int i = 1; i <= n; i++){
		d += i/pow(x,2*i - 1);
	}
	return d;
}

int main(){
	int n,m;
	double x;
	nhap(n);
	nhap(m);
	nhap(x);
	cout<<"TBC cac phan tu le duong trong doan [1,n] la: "<<tbc(n)<<endl;
	cout<<"D(x,n) = "<<D(x,n);
	return 0;
}
