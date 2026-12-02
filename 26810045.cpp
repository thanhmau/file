
#include <iostream>
#include <string>
using namespace std;

struct sv
{
    string ma, ten, gt;
    float diem;
};

void nhap(sv &a);
void xuat(sv a);
void nhapMangSV(sv a[], int &n);
void xuatMangSV(sv a[], int n);
void svQuaMon(sv a[], int n);
void xepLoai(sv a[], int n);
void tiLeQuaMon(sv a[], int n);
void diemTrungBinh(sv a[], int n);
void diemCaoNhat(sv a[], int n);
void nuLoaiGioi(sv a[], int n);

int main()
{
    int n;
    sv a[100];

    nhapMangSV(a, n);
    xuatMangSV(a, n);
    svQuaMon(a, n);
    xepLoai(a, n);
    tiLeQuaMon(a, n);
    diemTrungBinh(a, n);
    diemCaoNhat(a, n);
    nuLoaiGioi(a, n);

    return 0;
}

void nhap(sv &a)
{
    cout << "Nhap ma SV: ";
    cin >> a.ma;

    cout << "Nhap ten SV: ";
    cin.ignore();
    getline(cin, a.ten);

    cout << "Nhap gioi tinh: ";
    cin >> a.gt;

    cout << "Nhap diem: ";
    cin >> a.diem;
}

void xuat(sv a)
{
    cout << a.ma << "\t"
         << a.ten << "\t"
         << a.gt << "\t"
         << a.diem << endl;
}

void nhapMangSV(sv a[], int &n)
{
    cout << "Nhap so luong SV: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "\nNhap sinh vien thu " << i + 1 << endl;
        nhap(a[i]);
    }
}

void xuatMangSV(sv a[], int n)
{
    cout << "\nDANH SACH SINH VIEN\n";

    for (int i = 0; i < n; i++)
    {
        xuat(a[i]);
    }
}

void svQuaMon(sv a[], int n)
{
    cout << "\nSINH VIEN QUA MON\n";

    for (int i = 0; i < n; i++)
    {
        if (a[i].diem >= 5)
            xuat(a[i]);
    }
}

void xepLoai(sv a[], int n)
{
    cout << "\nBANG XEP LOAI\n";

    for (int i = 0; i < n; i++)
    {
        cout << a[i].ten << ": ";

        if (a[i].diem >= 8)
            cout << "Gioi";
        else if (a[i].diem >= 6.5)
            cout << "Kha";
        else if (a[i].diem >= 5)
            cout << "Trung binh";
        else
            cout << "Yeu";

        cout << endl;
    }
}

void tiLeQuaMon(sv a[], int n)
{
    int dem = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i].diem >= 5)
            dem++;
    }

    cout << "\nTi le qua mon: " << dem * 100.0 / n << "%";
}

void diemTrungBinh(sv a[], int n)
{
    float tong = 0;

    for (int i = 0; i < n; i++)
    {
        tong = tong + a[i].diem;
    }

    cout << "\nDiem trung binh: " << tong / n;
}

void diemCaoNhat(sv a[], int n)
{
    float max = a[0].diem;

    for (int i = 0; i < n; i++)
    {
        if (a[i].diem > max)
            max = a[i].diem;
    }

    cout << "\nDiem cao nhat: " << max << endl;

    for (int i = 0; i < n; i++)
    {
        if (a[i].diem == max)
            cout << "Ten SV: " << a[i].ten << endl;
    }
}

void nuLoaiGioi(sv a[], int n)
{
    int dem = 0;

    cout << "\nSINH VIEN NU DAT LOAI GIOI\n";

    for (int i = 0; i < n; i++)
    {
        if (a[i].gt == "Nu" && a[i].diem >= 8)
        {
            xuat(a[i]);
            dem++;
        }
    }

    if (dem == 0)
        cout << "Khong co sinh vien nu dat loai gioi!";
}
