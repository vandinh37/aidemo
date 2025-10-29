#include<iostream>
#include<string>
using namespace std;
class nguoi
{
	private:
			string hoten;
			int namsinh;
			string cccd;
	public:
			nguoi(string ht = " ", int ns = 0, string c = " ")
			{
				hoten   = ht;
				namsinh = ns;
				cccd    = c;
			}
			
			string gethoten()
			{
				return hoten;
			}
			int getnamsinh()
			{
				return namsinh;
			}	
			string getcccd()
			{
				return cccd;
			}
						
			
			friend istream& operator >> (istream& cin, nguoi& ng)
			{
				fflush(stdin);
				cout << "\nnhap ho ten   : "; getline(cin, ng.hoten);
				cout << "\nnhap nam sinh : "; cin >> ng.namsinh;
				fflush(stdin);
				cout << "\nnhap cccd     : "; getline(cin, ng.cccd);
			}
			friend ostream& operator << (ostream& cout, nguoi& ng)
			{
				cout << "\nho ten   : " << ng.hoten << endl;
				cout << "\nnam sinh : " << ng.namsinh  << endl;
				cout << "\ncccd     : " << ng.cccd  << endl;
			}
			bool operator > (nguoi& ng)
			{
				return namsinh > ng.namsinh;
			}
};
class sinhvien : public nguoi
{
	private:
			string msv;
			string nganhhoc;
			float dtb;
	public:
			sinhvien(string m = " ", string n = " ", float d = 0)
			{
				msv      = m;
				nganhhoc = n;
				dtb      = d;
			} 
			
			float getdtb()
			{
				return dtb;
			}
		    
			friend istream& operator >> (istream& cin, sinhvien& sv)
			{
				cin >> (nguoi&)sv;
				fflush(stdin);
				cout << "\nhap msv 		  : "; getline(cin, sv.msv);
				cout << "\nnhap nganh hoc : "; getline(cin, sv.nganhhoc);
				cout << "\nnhap dtb       :"; cin >> sv.dtb;
			}
			friend ostream& operator << (ostream& cout, sinhvien& sv)
			{
				cout << (nguoi&)sv;
				cout << "\nmsv       : " << sv.msv << endl; 
				cout << "\nnganh hoc : " << sv.nganhhoc << endl;
				cout << "\ndtb       : " << sv.dtb << endl;
			}
			
			bool operator > (sinhvien& sv)
			{
				return dtb > sv.dtb;
			}
			
			int tinhhocbong()
			{
				if(getdtb() >= 8)
					return 5000000;
				else if(getdtb() >= 7 && getdtb() <= 8)
					return 3000000;
				else 
					return 0;
			}
			
			
};
int main()
{
	int n,m;
	cout << "\nnhap so luong nguoi : "; cin >> m;
	nguoi a[m];
	for(int i = 0; i < m; i++)
	{
		cout << "\nnhap thong tin nguoi thu " << i + 1 << endl;
		cin >> a[i];
	}
	for(int i = 0; i < m - 1; i++)
	{
		for(int j = i + 1; j < m; j++ )
		{
			if(a[i] > a[j])
			{
				swap(a[i],a[j]);
			}
		}
	}
	cout << "\n\tDANH SACH NGUOI SAP XEP THEO NAM SINH :\n\t "<< endl;
	for(int i = 0; i < m; i++)
	{
		cout << "\nthong tin nguoi thu : " << i + 1 << endl;
		cout << a[i];
	}

	cout << "\nhap so luong sinh vien : "; cin >> n;
	sinhvien b[n];
	for(int i = 0; i < n; i++)
	{
		cout << "\thong tin sinh vien thu " << i + 1 << endl;
		cin >> b[i];
	}
	for(int i = 0; i < n - 1; i++)
	{
		for(int j = i + 1; j < n; j++ )
		{
			if(b[j] > b[i])
			{
				swap(b[i],b[j]);
			}
		}
	}
	cout << "\n\tDANH SACH SINH VIEN DA SAP XEP THEO DTB :\n\t" << endl;
	for(int i = 0; i < n; i++)
	{
		cout << "\nthong tin sinh vien thu : " << i + 1 << endl;
		cout << b[i];
		cout << "\n\tSINH VIEN NAY DUOC HOC BONG VOI SO TIEN LA : " << b[i].tinhhocbong() <<" dong "<< endl;
	}
}






