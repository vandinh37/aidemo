#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
class oto
{
	private:
			string hangsx;
			int namsx;
			int dongia;

	public:
		oto( string h = " ", int n = 0, int dg = 0)
		{
			hangsx = h;
			namsx  = n;
			dongia = dg;
		}
		int getnamsx()
		{
			return namsx;
		}
		int getdongia()
		{
			return dongia;
		}
		friend istream& operator >> (istream& cin, oto& o)
		{
			fflush(stdin);
			cout << " nhap hang sx :"; getline(cin,o.hangsx);
			cout << " nhap nam sx  :"; cin >> o.namsx;
			cout << " nhap don gia :"; cin >> o.dongia;
		}
		friend ostream& operator << (ostream& cout, oto& o)
		{
			fflush(stdin);
			cout << " nhap hang sx :" << o.hangsx << endl;
			cout << " nhap nam sx  :" << o.namsx  << endl;
			cout << " nhap don gia :" << o.dongia << endl;
		}		
};
class xekhach : public oto
{
	private:
			int soghe;
	public:
			xekhach(int sg = 0)
			{
				soghe = sg;
			}
			int getsoghe()
			{
				return soghe;
			}
			friend istream& operator >> (istream& cin, xekhach& xk)
			{
				cin  >> (oto&)xk;
				cout << " nhap so ghe : "; cin >> xk.soghe;
			}
			friend ostream& operator << (ostream& cout, xekhach& xk)
			{
				cout << (oto&)xk;
				cout << " nhap so ghe : " << xk.soghe << endl;
			}
			bool operator > (xekhach& xk)
			{
				return soghe > xk.soghe;
			}
			float giathanhsauthue()
			{
				float p;
				if(soghe > 29)
					p = 0.2;
				else if(soghe >= 17 && soghe <= 29)
					p = 0.15;
				else if(soghe >=10 && soghe <= 16)
					p = 0.1;
				else
					p = 0.08;
				return getdongia() + getdongia() * p;
				
			}
};
int main()
{
	int n, m;
	cout << "nhap so luong oto : "; cin >> n;
	oto a[n];
	for(int i = 0; i < n; i++)
	{
		cout << "thong tin oto thu " << i + 1 << endl;
		cin  >> a[i];
	}
	for(int i = 0; i < n - 1; i++)
	{
		for(int j = i + 1; j < n; j++)
		{
			swap(a[i], a[j]);
		}
	}
	cout << "danh sach oto da sap xep theo nam sx : " << endl;
	for(int i = 0; i < n; i++)
	{
		cout << "thong tin oto thu " << i + 1 << endl;
		cout << a[i];
	}
	cout << "nhap so luong xe khach : "; cin >> m;
	xekhach b[m];
	for(int i = 0; i < m; i++)
	{
		cout << "thong tin xe khach thu " << i + 1 << endl;
		cin  >> b[i];
	}
	for(int i = 0; i < m - 1; i++)
	{
		for(int j = i + 1; j < m; j++)
		{
			swap(b[i], b[j]);
		}
	}
	cout << "danh sach xe khach da sap xep theo so ghe : " << endl;
	for(int i = 0; i < m; i++)
	{
		cout << "thong tin xe khach thu " << i + 1 << endl;
		cout << b[i];
		cout << fixed << setprecision(2) << "gia thanh sau thue la : " << b[i].giathanhsauthue()  << " dong " << endl;
	}
}









