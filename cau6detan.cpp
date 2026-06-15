#include<iostream>
#include<fstream>
using namespace std;

int main(){
	int n;
	do{
		cout<<"Nhap so phan tu n: ";
		cin>>n;
		if (n <= 0) cout<<"n ko hop le, nhap lai"<<endl;
	}
	while (n <= 0);
	int *a = new int[n];
	cout<<"Nhap mang a: ";
	for (int i = 0; i < n; i++){
		cin>>a[i];
	}
	cout<<"Mang a vua nhap la: ";
	for (int i = 0; i < n; i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
	ofstream f("KQ.txt");
	f<<"Mang a: ";
	for (int i = 0; i < n; i++){
		f<<a[i]<<" ";
	}
	f<<endl;
	f.close();
	
	//sap giam dan
	for (int i = 0; i < n-1; i++){
		for (int j = i+1; j < n; j++){
			if (a[i] < a[j]){
				swap(a[i], a[j]);
			}
		}
	}
	
	//tinh tong cac min
	int min = a[0];
	for (int i = 0; i < n; i++){
		if (a[i] < min){
			min = a[i];
		}
	}
	int dem = 0;
	for (int i = 0; i < n; i++){
		if (a[i] == min){
			dem++;
		}
	}
	int tong = min*dem;
	cout<<"tong cac phan tu nho nhat trong mang a la: "<<tong<<endl;
	
	//ktra mang hop le
	bool ktra = true;
	for (int i = 0; i < n; i++){
		if ((a[i] % 3) != 0 || (a[i] % 5) != 0){
			ktra = false;
		}
	}
	if (ktra == true){
		cout<<"Mang a hop le"<<endl;
	}
	else{
		cout<<"Mang a ko hop le"<<endl;
	}
	
	//P
	int P = a[0];
	int dem2 = 0;
	int tong2 = 0;
	for(int i=n-1;i>=0;i--){
		tong2 += a[i];
		if (tong2 > P) break;
		dem2++; 
	}
	cout<<"co the lay dc nhieu nhat "<<dem2<<" phan tu trong a de tong cua chung ko vuot qua "<<P<<endl;
	
	//20
	int dem3 = 0;
	int tong3 = 0;
	for (int i = n-1; i >= 0; i--){
		tong3 += a[i];
		if (tong3 > 20) break;
		dem3++;
	}
	cout<<"co the xoa di it nhat "<<n-dem3<<" phan tu trong a de tong cac phan tu con lai ko vuot qua 20";
	return 0;
}
