#include<iostream>
#include<fstream>
using namespace std;

class PhanSo
{
	int tu, mau;
public:
	PhanSo()
	{
		tu = 0;
		mau = 1;
	}
	
	void Nhap();
	float operator--();
	friend ostream& operator<<(ostream& os, PhanSo Q);
};

void PhanSo :: Nhap()
{
	cout<<"TS = ";
	cin>>tu;
	cout<<"MS = ";
	cin>>mau;
}

float PhanSo :: operator--()
{
	return (double)tu/mau;
}

ostream& operator<<(ostream& os, PhanSo Q)
{
	os<<Q.tu<<"/"<<Q.mau;
	return os;
}

int main()
{
	PhanSo A;
	A.Nhap();
	
	cout<<"Phan so tren"<<endl;
	cout<<A;
	
	cout<<"\nToi gian phan so"<<endl;
	cout<<A<<"="<<--A;
	
	ofstream f("GHIPHANSO.txt");
	if(!f)
	{
		cout<<"Loi mo tep!!";
		return 1;
	}
	
	f<<"Phan so tren"<<endl;
	f<<A;
	f<<"\nToi gian phan so"<<endl;
	f<<A<<"="<<--A;
	f.close();
	cout<<"\nGHI VAO TEP THANH CONG";
	return 0;
}
