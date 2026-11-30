#include<iostream>
#include<fstream>
using namespace std;

class Mang
{
	int n;
	int *x;
public:
	Mang()
	{
		n = 0;
		x = NULL;
	}
	
	Mang(int soLuong, int *a)
	{
		n = soLuong;
		x = a;
	}
	
	~Mang()
	{
		delete[] x;
	}
	
	friend istream& operator>>(istream& is, Mang &Q);
	friend ostream& operator<<(ostream& os, const Mang &Q);
	int Max();
	int Min();
};

istream& operator>>(istream& is, Mang &Q)
{
	do{
		cout<<"Nhap so luong phan tu: ";
		is>>Q.n;
	}while(Q.n<=0);
	
	Q.x = new int[Q.n];
	
	for(int i=0; i<Q.n; i++)
	{
		cout<<"x["<<i<<"] = ";
		is>>Q.x[i];
	}
	return is;
}

ostream& operator<<(ostream& os, const Mang &Q)
{
	for(int i=0; i<Q.n; i++)
	{
		os<<Q.x[i]<<" ";
	}
	os<<endl;
	return os;
}

int Mang :: Max()
{
	int max = x[0];
	for(int i=1; i<n; i++)
	{
		if(x[i] > max)
		{
			max = x[i];
		}
	}
	return max;
}

int Mang :: Min()
{
	int min = x[0];
	for(int i=1; i<n; i++)
	{
		if(x[i] < min)
		{
			min = x[i];
		}
	}
	return min;
}

int main()
{
	Mang y;
	cin>>y;
	cout<<y;
	
	int kq = y.Max();
	cout<<"Phan tu lon nhat trong mang la: "<<kq<<endl;
	
	int kq1 = y.Min();
	cout<<"Phan tu nho nhat trong mang la: "<<kq1<<endl;
	
	ofstream f("GHIMANG.txt");
	if(!f)
	{
		cout<<"Loi mo tep!!!";
		return 1;
	}
	f<<y;
	f<<"Phan tu lon nhat trong mang la: "<<kq<<endl;
	f<<"Phan tu nho nhat trong mang la: "<<kq1<<endl;
	f.close();
	cout<<"\nGHI VAO TEP THANH CONG";
	return 0;
}
