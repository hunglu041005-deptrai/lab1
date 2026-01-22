#include <iostream>
#include <cmath>
using namespace std;

/* 1. */
void nhapMang(int a[], int &n) {
    cout << "Nhap so phan tu: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

/* 2 */
void hienThiMang(int a[], int n) {
    cout << "Mang: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

/* 3 */
int tongMang(int a[], int n) {
    int s = 0;
    for (int i = 0; i < n; i++)
        s += a[i];
    return s;
}

/* 4 */
int demSoAm(int a[], int n) {
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (a[i] < 0)
            dem++;
    return dem;
}

/* 5 */
bool laSoChinhPhuong(int x) {
    if (x < 0) return false;
    int k = sqrt(x);
    return k * k == x;
}

/* 6 */
double trungBinhSoChinhPhuong(int a[], int n) {
    int tong = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        if (laSoChinhPhuong(a[i])) {
            tong += a[i];
            dem++;
        }
    }
    if (dem == 0) return 0;
    return (double)tong / dem;
}

/* 7 */
void inSoChinhPhuong(int a[], int n) {
    cout << "Cac so chinh phuong: ";
    for (int i = 0; i < n; i++)
        if (laSoChinhPhuong(a[i]))
            cout << a[i] << " ";
    cout << endl;
}

/* 8 */
int timMax(int a[], int n) {
    int max = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > max)
            max = a[i];
    return max;
}

/* 9 */
int timMin(int a[], int n) {
    int min = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] < min)
            min = a[i];
    return min;
}

/* 10 */
void inTrongKhoangMinMax(int a[], int n) {
    int min = timMin(a, n);
    int max = timMax(a, n);

    cout << "Cac so trong khoang (" << min << ", " << max << "): ";
    for (int i = 0; i < n; i++)
        if (a[i] > min && a[i] < max)
            cout << a[i] << " ";
    cout << endl;
}

int main() {
    int a[100], n;

    nhapMang(a, n);
    hienThiMang(a, n);

    cout << "Tong mang = " << tongMang(a, n) << endl;
    cout << "So phan tu am = " << demSoAm(a, n) << endl;

    inSoChinhPhuong(a, n);
    cout << "Trung binh so chinh phuong = "
         << trungBinhSoChinhPhuong(a, n) << endl;

    cout << "Max = " << timMax(a, n) << endl;
    cout << "Min = " << timMin(a, n) << endl;

    inTrongKhoangMinMax(a, n);

    return 0;
}

