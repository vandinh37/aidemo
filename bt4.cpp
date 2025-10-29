#include<iostream>
#include<string>
#include<bits/stdc++.h>
using namespace std;
class tau
{
	private	:
			int namsx;
			string hangsx;
	public	:
			tau(string hang = "", int nam = 0)
			{
				hangsx = hang;
				namsx = nam;
			}
			int getnamsx()
			{
				return namsx;	
			}
			 
			friend istream& operator >> (istream& cin, tau& t)
			{
				cout << "\n\n\t\tNHAP THONG TIN\t";
				cout << "\nnhap nam sx  : "; cin  >> t.namsx;
				fflush(stdin);
				cout << "\nnhap hang sx : "; getline(cin, t.hangsx);
			}
			friend ostream& operator << (ostream& cout, tau& t)
			{
				cout << "\n\n\t\tXUAT THONG TIN\t";
				cout << "\nnam sx  :" << t.namsx << endl;
				cout << "\nhang sx :" << t.hangsx << endl;
			}
			
};
class tauchien : public tau
{
	private :
			string loaitau;
			int trongtai;
	public  :
			friend istream& operator >> (istream& cin, tauchien& tc)
			{
				cin >> (tau&)tc;
				fflush(stdin);
				cout << "\nnhap loai tau  : "; getline(cin, tc.loaitau);
				cout << "\nnhap trong tai : "; cin  >> tc.trongtai;
			}
			friend ostream& operator << (ostream& cout, tauchien& tc)
			{
				cout << (tau&)tc;
				cout << "\n loai tau  :" << tc.loaitau << endl;
				cout << "\n trong tai :" << tc.trongtai << endl;
				return cout;
			}
			float gettrongtai()
			{
				return this->trongtai;
			}
			bool operator>(tauchien& tc)
			{
				return trongtai > tc.trongtai;
			}
			int tinhtiensuachua()
			{
				int nam = getnamsx();
				if(nam < 1990) return 50;
				else if(nam >= 1991 && nam <= 2000)
				{
					return 30;
				}
				else
					return 10;
				
			}
};
int main()
{
	int m,n;
	cout << "\nnhap so luong tau : ";
	cin >> m;
	tau a[m];
	for(int i = 0; i < m; i++)
	{
		cout << "    \nnhap thong tin tau thu " << i + 1 << endl;
		cin >> a[i];
	}
	cout << "danh sach tau da nhap la : " << endl;
	for(int i = 0; i < m; i++)
	{
		cout << "    \nthong tin tau thu " << i + 1 << endl;
		cout << a[i];
	}
	cout << "\nnhsp do luong tau chien : ";
	cin >> n;
	tauchien b[n];
	for(int i = 0; i < n; i++)
	{
		cout << "    \nnhap thong tin tau thu " << i + 1 << endl;
		cin >> b[i];
	}
	for(int i = 0; i < n - 1; i++)
	{
		for(int j = i + 1; j < n; j++ )
		{
			if(b[i] > b[j])
			{
				swap(b[i],b[j]);
			}
		}
	}
	cout << "\ndanh sach tau chien da sap xep : " << endl;
	for(int i = 0; i < n; i++)
	{
		cout << "    \nthong tin tau thu " << i + 1 << endl;
		cout << b[i];
		cout << "\nmuc tien sua chua : " << b[i].tinhtiensuachua() << " trieu " << endl;
	}
	
		
}
