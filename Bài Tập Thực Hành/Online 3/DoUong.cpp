#include<iostream>
#include<fstream>
using namespace std;

class DoUong
{
	string maDoUong;
	string tenDoUong;
	long giaTien;
	double dungTich;
public:
	DoUong()
	{
		maDoUong = " ";
		tenDoUong = " ";
		giaTien = 0;
		dungTich = 0;
	}
	
	DoUong(string m, string t, long g, double d)
	{
		maDoUong = m;
		tenDoUong = t;
		giaTien = g;
		dungTich = d;
	}
	
	friend istream& operator>>(istream& is, DoUong &Q);
	friend ostream& operator<<(ostream& os, DoUong Q);
	bool KiemTra();
};

istream& operator>>(istream& is, DoUong &Q)
{
	cout<<"MA DO UONG: ";
	getline(is,Q.maDoUong);
	cout<<"TEN DO UONG: ";
	getline(is,Q.tenDoUong);
	cout<<"GIA TIEN: ";
	is>>Q.giaTien;
	cout<<"DUNG TICH(ml): ";
	is>>Q.dungTich;
	is.ignore();	
	return is;
}

ostream& operator<<(ostream& os, DoUong Q)
{
	os<<Q.maDoUong<<" ";
	os<<Q.tenDoUong<<" ";
	os<<Q.giaTien<<"VND"<<" ";
	os<<Q.dungTich<<"ml"<<endl;
	return os;
}

bool DoUong :: KiemTra()
{
	if(giaTien > 25000 && dungTich < 350)
		return true;
	else
		return false;
}

int main()
{
	DoUong A,B;
	cout<<"Nhap do uong thu 1:"<<endl;
	cin>>A;
	cout<<"Nhap do uong thu 2:"<<endl;
	cin>>B;
	
	cout<<A;
	cout<<B;
	
	cout<<"\nKIEM THU DO UONG"<<endl;
	
	if(A.KiemTra() == true)
		cout<<"Do uong thu 1 thoa man!!!"<<endl;
	else	
		cout<<"Do uong thu 1 khong thoa man!!!"<<endl;
	
	if(B.KiemTra() == true)
		cout<<"Do uong thu 2 thoa man!!!";
	else
		cout<<"Do uong thu 2 khong thoa man!!!";
	
	
	ofstream f("GHITEP.txt");
	
	if(!f)
	{
		cout<<"\nLoi mo tep"<<endl;
		return 1;
	}
	
	f<<A;
	f<<B;
	
	f<<"\nKIEM THU DO UONG"<<endl;
	if(A.KiemTra() == true)
		f<<"Do uong thu 1 thoa man!!!"<<endl;
	else
		f<<"Do uong thu 1 khong thoa man!!!"<<endl;
	
	if(B.KiemTra() == true)
		f<<"Do uong thu 2 thoa man!!!"<<endl;
	else
		f<<"Do uong thu 2 khong thoa man!!!"<<endl;
	
	f.close();	
	cout<<"\nGHI VAO TEP THANH CONG";
	return 0;
}
