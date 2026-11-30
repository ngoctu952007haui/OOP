#include<iostream>
#include<fstream>
using namespace std;

class PhuongTrinh
{
	float a,b,c,d;
public:
	PhuongTrinh()
	{
		a = 0;
		b = 0;
		c = 0;
		d = 0; 
	}
	
	void Nhap();
	PhuongTrinh operator--();
	friend ostream& operator<<(ostream& os, const PhuongTrinh &Q);
};

void PhuongTrinh :: Nhap()
{
	cout<<"--Nhap He So--"<<endl;
	cout<<"a = ";
	cin>>a;
	cout<<"b = ";
	cin>>b;
	cout<<"c = ";
	cin>>c;
	cout<<"d = ";
	cin>>d;
}

PhuongTrinh PhuongTrinh :: operator--()
{
	float arr[4] = {a,b,c,d};
	for(int i=1; i<4; i++)
	{
		for(int j=3; j>=i; j--)
		{
			if(arr[j-1] < arr[j])
			{
				float tg = arr[j-1];
				arr[j-1] = arr[j];
				arr[j] = tg;
			}
		}
	}
	a = arr[0];
	b = arr[1];
	c = arr[2];
	d = arr[3];
	return *this;
}

ostream& operator<<(ostream& os, const PhuongTrinh &Q)
{
	os<<Q.a<<"x3 +"<<Q.b<<"x2 +"<<Q.c<<"x + "<<Q.d<<" = 0";
	return os;
}

int main()
{
	PhuongTrinh x;
	cout<<"Nhap phuong trinh bac 3"<<endl;
	x.Nhap();
	
	ofstream f("GHIPHUONGTRINH.txt");
	if(!f)
	{
		cout<<"Loi mo tep!!";
		return 1;
	}
	cout<<x<<endl;
	f<<x<<endl;
	f<<"Phuong trinh bac 3 sau khi sap xep theo he so giam dan"<<endl;
	--x;
	cout<<x<<endl;
	f<<x<<endl;
	f.close();
	cout<<"\nGHI TEP THANH CONG";
	return 0;
}
