#include<iostream>
#include<fstream>
using namespace std;

int main(){
	int n;
	do{
		cout<<"Nhap so phan tu n: "; cin>>n;
		if (n <= 0){
			cout<<"n ko hop le, nhap lai"<<endl;
		}
	}
	while (n <= 0);
	double *A = new double[n];
	cout<<"Nhap mang A: ";
	for (int i = 0; i < n; i++){
		cin>>A[i];
	}
	cout<<"Mang A vua nhap la: ";
	for (int i = 0; i < n; i++){
		cout<<A[i]<<" ";
	}
	ofstream f("ABC2004.DAT");
	f<<"Mang A: ";
	for (int i = 0; i < n; i++){
		f<<A[i]<<" ";
	}
	f<<endl;
	f.close();
	for (int i = 0; i < n-1; i++){
		for (int j = i+1; j < n; j++){
			if (A[i] < A[j]){
				swap(A[i], A[j]);
			} 
		}
	}
	f.open("XYZ2004.txt");
	f<<"Mang A sap giam dan la: ";
	for (int i = 0; i < n; i++){
		f<<A[i]<<" ";
	}
	f<<endl;
	f.close();
	double tong = 0;
	for (int i = 0; i < n; i++){
		if (A[i] >= 3 && A[i] <= 8){
			tong += A[i];
		}
	}
	cout<<"Tong cac phan tu thuoc [3,8] trong A la: "<<tong<<endl;
	double x;
	cout<<"Nhap x: "; cin>>x;
	double *B = new double[n+1];
	B[1] = x;
	B[0] = A[0];
	for (int i = 2; i < n+1; i++){
		B[i] = A[i-1];
	}
	delete []A;
	A = B;
	n++;
	cout<<"Mang A sau khi chen la: ";
	for (int i = 0; i < n; i++){
		cout<<A[i]<<" ";
	}
	delete []A;
	return 0;
}

