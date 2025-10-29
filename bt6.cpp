#include<iostream>
#include<string>
#include<bits/stdc++.h>
using namespace std;
class namgioi
{
	private:
			string hoten;
			int tuoi;
			string cccd;
	public:
			namgioi(string ht = " ", int t = 0, string c = " ")
			{
				hoten = ht;
				tuoi  = t;
				cccd  = c;
			}
			int gettuoi()
			{
				return tuoi;
			}	
					
			~namgioi()
			{
				
			}
			friend istream& operator >> (istream& cin, namgioi& ng)
			{
				fflush(stdin);
				cout << "\nnhap ho ten : "; getline(cin, ng.hoten);
				cout << "\nnhap tuoi   : "; cin >> ng.tuoi;
				fflush(stdin);
				cout << "\nnhap cccd   : "; getline(cin, ng.cccd);
			}
			friend ostream& operator << (ostream& cout, namgioi& ng)
			{
				cout << " ho ten : " << ng.hoten << endl;
				cout << " tuoi   : " << ng.tuoi  << endl;
				cout << " cccd   : " << ng.cccd  << endl;
			}
};
class khachhang : public namgioi
{
	private:
			int maso;
			int solanmua;
	public:
			khachhang( int ms = 0, int slm = 0)
			{
				maso = ms;
				solanmua = slm;
			}
		    ~khachhang()
			{
				
			}
			friend istream& operator >> (istream& cin, khachhang& kh)
			{
				cin  >> (namgioi&)kh;
				cout << "\nhap ma so       : "; cin >> kh.maso;
				cout << "\nnhap so lan mua : "; cin >> kh.solanmua;
			}
			friend ostream& operator << (ostream& cout, khachhang& kh)
			{
				cout << (namgioi&)kh;
				fflush(stdin);
				cout << "ma so      : " << kh.maso     << endl; 
				cout << "so lan mua : " << kh.solanmua << endl;
				return cout;
			}
			string tinhtuoi()
			{
				int c = gettuoi();
				if(c > 60)
				{
					return "cao tuoi";
				}
				else if(c >= 35 &&  c <= 60)
				{
					return "trung nien";
				}
				else
					return "tre";
			}
			bool operator>(khachhang& kh)	
			{
				return solanmua > kh.solanmua;
			}		
};
int main()
{
	int n,m;
	cout << "\nnhap so luong nam gioi : "; cin >> n;
	namgioi a[n];
	for(int i = 0; i < n; i++)
	{
		cout << "\nthong tin nam gioi thu " << i + 1 << endl;
		cin >> a[i];
	}
	for(int i = 0; i < n; i++)
	{
		cout << "\nthong tin nam gioi thu " << i + 1 << endl;
		cout << a[i];
	}
	fflush(stdin);
	cout << "\nhap so luong khach hang : "; cin >> m;
	khachhang b[m];
	for(int i = 0; i < m; i++)
	{
		cout << "\thong tin khach hang thu " << i + 1 << endl;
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
	cout << "DANH SACH KHACH HANG DA SAP XEP" << endl;
	for(int i = 0; i < m; i++)
	{
		cout << "\nthong tin khach hang thu : " << i + 1 << endl;
		cout << b[i];
		cout << "\nkhach hang thuoc do tuoi  " << b[i].tinhtuoi() << endl;
	}
}

