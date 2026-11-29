#include<iostream>
#include<fstream>
using namespace std;

class SoPhuc
{
	int thuc,ao;
public:
	SoPhuc()
	{
		thuc = 0;
		ao = 0;
	}
	
	SoPhuc(int t, int a)
	{
		thuc = t;
		ao = a;
	}
	
	friend istream& operator>>(istream& is, SoPhuc &Q);
	friend ostream& operator<<(ostream& os, SoPhuc Q);
	SoPhuc operator+(SoPhuc Q);
};

istream& operator>>(istream& is, SoPhuc &Q)
{
	cout<<"Thuc = ";
	is>>Q.thuc;
	cout<<"Ao = ";
	is>>Q.ao;
	return is;
}

ostream& operator<<(ostream& os, SoPhuc Q)
{
	os<<Q.thuc<<" + i * "<<Q.ao<<endl;
	return os;
}

SoPhuc SoPhuc :: operator+(SoPhuc Q)
{
	SoPhuc K;
	K.thuc = thuc + Q.thuc;
	K.ao = ao + Q.ao;
	return K;
}

int main()
{
	SoPhuc *p;
	int n;
	do{
		cout<<"Nhap so so phuc: ";
		cin>>n;
	}while(n<=0);
	
	p = new SoPhuc[n];
	
	for(int i=0; i<n; i++)
	{
		cout<<"Nhap so phuc "<<i+1<<endl;
		cin>>p[i];
	}
	
	SoPhuc K;
	for(int i=0; i<n; i++)
	{
		K = K + p[i];
	}
	
	cout<<"Tong cua "<<n<<" so phuc la: "<<K<<endl;
	
	ofstream f("GHI.txt");
	if(!f)
	{
		cout<<"Loi mo tep!";
		return 1;
	}
	
	f<<n<<endl;
	for(int i=0; i<n; i++)
	{
		f<<p[i];
	}
	
	f<<"Tong cua "<<n<<" so phuc la: "<<K<<endl;
	f.close();
	cout<<"GHI TEP THANH CONG!"<<endl;
	return 0;
}
