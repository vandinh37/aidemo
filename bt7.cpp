#include<iostream>
#include<string>
#include<bits/stdc++.h>
using namespace std;
class dienlanh
{
	private:
			string mahang;
			string tenhang;
			int dongia;
	public:
			dienlanh(string mh = "", string th = "", int dg = 0)
			{
				mahang  = mh;
				tenhang = th;
				dongia  = dg;
			}
			~dienlanh(){}
			friend istream& operator >> (istream& cin, dienlanh& dl)
			{
				fflush(stdin);
				cout << "nhap ma hang  : "; getline(cin, dl.mahang);
				cout << "nhap ten hang : "; getline(cin, dl.tenhang);
				cout << "nhap don gia  : "; cin >> dl.dongia;
			}
			friend ostream& operator << (ostream& cout, dienlanh& dl)
			{
				cout << "nhap ma hang  : " << dl.mahang << endl;
				cout << "nhap ten hang : " << dl.tenhang << endl;
				cout << "nhap don gia  : " << dl.dongia  << endl;
				return cout;
			}			
};
class tulanh : public dienlanh
{
	private:
			int dungtich;
			int dienap;
			float trongluong;
	public:
			tulanh(int dt = 0, int da = 0, float tl = 0)
			{
				dungtich   = dt;
				dienap     = da;
				trongluong = tl;
			}
			int gettrongluong()
			{
				return trongluong;
			}
			int getdungtich()
			{
				return dungtich;
			}
			~tulanh(){}
			friend istream& operator >> (istream& cin, tulanh& tl)
			{
				cin >> (dienlanh&)tl;
				cout << "nhap dung tich   : "; cin >> tl.dungtich;
				cout << "nhap dien ap     : "; cin >> tl.dienap;
				cout << "nhap trong luong : "; cin >> tl.trongluong;
			}
			friend ostream& operator << (ostream& cout, tulanh& tl)
			{
				cout << (dienlanh&)tl;
				cout << "nhap dung tich   : " << tl.dungtich   << endl;
				cout << "nhap dien ap     : " << tl.dienap     << endl;
				cout << "nhap trong luong : " << tl.trongluong << endl;
			}
			int tinhtienvanchuyen()
			{
				int a = trongluong;
				if(a > 100)
					return 500000;
				else if(a >= 50 && a <= 100)
					return 300000;
				else
					return 200000;
			}
			bool operator == ( tulanh& tl)
			{
				return tl.dungtich == 500;
			}
};
int main()
{
	int n,m;
	cout << "\nnhap so luong dien lanh : "; cin >> n;
	dienlanh a[n];
	for(int i = 0; i < n; i++)
	{
		cout << "\nnhap thong tin thu : " << i + 1 << endl;
		cin >> a[i];
	}
	for(int i = 0; i < n; i++)
	{
		cout << "\nxuat thong tin thu : " << i + 1 << endl;
		cout << a[i];
	}
	
	cout << "\nnhap so luong tu lanh : "; cin >> m;
	tulanh b[m];
	for(int i = 0; i < m; i++)
	{
		cout << "\nnhap thong tin thu : " << i + 1 << endl;
		cin >> b[i];
	}
	for(int i = 0; i < m; i++)
	{
		cout << "\nxuat thong tin thu : " << i + 1 << endl;
		cout << b[i];
		cout << "\nso tien van chuyen tu lanh la : " << b[i].tinhtienvanchuyen() << " dong" << endl;
	}
}





