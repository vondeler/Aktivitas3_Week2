#include <iostream>
#include <iomanip> 
using namespace std;
	int main (){
	int a = 10, b = 28; 
	float c = 77.191; 
		cout<<"Nilai a: "<<a<<setw(10)<< "Nilai b: "<<b<<setw(10)<<"Nilai c: "<<c<<endl;
		cout<<endl;
	int n1=1927,n2=178,n3=127;
		cout << right;
		cout << setw(30)<<n1<<endl; 
		cout << setw(30)<<n2<<endl;
		cout << setw(30)<<n3<<endl;
		cout<<endl;
		cout<<endl;
	int m1 = 1000,m2 = 10002,m3= 11010;
		cout << "Tabel Penjualan"<<endl;
		cout << "--------------------------------------------"<<endl;
		cout << "Barang"<<setw(25)<<"Harga"<<endl;
		cout << "--------------------------------------------"<<endl;
		cout <<right;
		cout << "Sayur"<<setw(25)<<m1<<endl;
		cout << "Ayam "<<setw(25)<<m2<<endl;
		cout << "Bakso"<<setw(25)<<m3<<endl;
		cout << "--------------------------------------------"<<endl;
		cout<<endl;
	return 0;

}
