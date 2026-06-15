#include<iostream>
#include<fstream>
using namespace std;

int main(){
	int n;
	do{
		cout<<"Nhap so phan tu n: ";
		cin>>n;
	}
	while (n <= 0);
	int *A = new int[n];
	cout<<"Nhap mang A: ";
	for (int i = 0; i < n; i++){
		cin>>A[i];
	}
	cout<<"Mang A vua nhap la: ";
	for (int i = 0; i < n; i++){
		cout<<A[i]<<" ";
	}
	cout<<endl;
	ofstream f("ABC2002.txt");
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
	f.open("ABC2002.txt", ios::app);
	f<<"Mang A sap giam dan la: ";
	for (int i = 0; i < n; i++){
		f<<A[i]<<" ";
	}
	f<<endl;
	f.close();
	int x;
	cout<<"Nhap so nguyen x: "; cin>>x;
	int dem = 0;
	for (int i = 0; i < n; i++){
		if (A[i] == x){
			dem++;
			cout<<"x o vi tri A["<<i<<"]"<<endl;
		}
	}
	cout<<"So lan xuat hien cua x: "<<dem<<endl;
	int dem2 = 0;
	for (int i = 0; i < n; i++){
		if (A[i] % 2 != 0){
			dem2++;
		}
	}
	if(n == dem2){
	    delete []A;
	    A = nullptr;
	    n = 0;
	}
	else{
		int *B = new int[n-dem2];
		int k = 0;
		for (int i = 0; i < n; i++){
			if (A[i] % 2 == 0){
				B[k++] = A[i];
			}
		}
		delete []A;
		A = B;
		n -= dem2;
	}
	cout<<"Mang A sau khi xoa la: ";
	for (int i = 0; i < n; i++){
		cout<<A[i]<<" ";
	}
	delete []A;
	return 0;
}
