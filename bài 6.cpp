#include <iostream>
#include <cstring>
using namespace std;

struct SinhVien {
    char MaSV[20];
    char HoTen[50];
    char Lop[20];
    float Diem;
};

/* a*/
void nhapDS(SinhVien a[], int &n) {
    cout << "Nhap so sinh vien: ";
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++) {
        cout << "\nSinh vien thu " << i + 1 << endl;
        cout << "Ma SV: ";
        cin.getline(a[i].MaSV, 20);
        cout << "Ho ten: ";
        cin.getline(a[i].HoTen, 50);
        cout << "Lop: ";
        cin.getline(a[i].Lop, 20);
        cout << "Diem: ";
        cin >> a[i].Diem;
        cin.ignore();
    }
}

/* b*/
void hienThiDS(SinhVien a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i].MaSV << " | " << a[i].HoTen << " | "
             << a[i].Lop << " | " << a[i].Diem << endl;
    }
}

/* c */
void hienThiTheoLop(SinhVien a[], int n, char lop[]) {
    for (int i = 0; i < n; i++)
        if (strcmp(a[i].Lop, lop) == 0)
            cout << a[i].MaSV << " | " << a[i].HoTen << " | " << a[i].Diem << endl;
}

/* d*/
void hienThiLopDiemLonHon5(SinhVien a[], int n, char lop[]) {
    for (int i = 0; i < n; i++)
        if (strcmp(a[i].Lop, lop) == 0 && a[i].Diem > 5)
            cout << a[i].MaSV << " | " << a[i].HoTen << " | " << a[i].Diem << endl;
}

/* e */
void sinhVienDiemMax(SinhVien a[], int n) {
    float max = a[0].Diem;
    for (int i = 1; i < n; i++)
        if (a[i].Diem > max)
            max = a[i].Diem;

    for (int i = 0; i < n; i++)
        if (a[i].Diem == max)
            cout << a[i].MaSV << " | " << a[i].HoTen << endl;
}

/* f */
void themCuoi(SinhVien a[], int &n, SinhVien sv) {
    a[n] = sv;
    n++;
}

/* g */
void themSauK(SinhVien a[], int &n, SinhVien sv, int k) {
    for (int i = n; i > k; i--)
        a[i] = a[i - 1];
    a[k] = sv;
    n++;
}

/* h*/
void xoaTaiK(SinhVien a[], int &n, int k) {
    for (int i = k; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;
}

/* k */
void sapXepGiamTheoDiem(SinhVien a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i].Diem < a[j].Diem)
                swap(a[i], a[j]);
}

/* l */
void chuyenLop(SinhVien a[], int n, char ma[], char lopMoi[]) {
    for (int i = 0; i < n; i++)
        if (strcmp(a[i].MaSV, ma) == 0)
            strcpy(a[i].Lop, lopMoi);
}

/* n */
void diemMaxTheoLop(SinhVien a[], int n, char lop[]) {
    float max = -1;
    for (int i = 0; i < n; i++)
        if (strcmp(a[i].Lop, lop) == 0 && a[i].Diem > max)
            max = a[i].Diem;

    for (int i = 0; i < n; i++)
        if (strcmp(a[i].Lop, lop) == 0 && a[i].Diem == max)
            cout << a[i].MaSV << " | " << a[i].HoTen << endl;
}

/* o */
void xoaCuoi(SinhVien a[], int &n) {
    n--;
}

int main() {
    SinhVien a[100];
    int n;

    nhapDS(a, n);
    cout << "\nDanh sach sinh vien:\n";
    hienThiDS(a, n);

    return 0;
}

