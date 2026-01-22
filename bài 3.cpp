#include <iostream>
#include <cmath>
using namespace std;

#define MAX 50

/* 1. */
void nhapMaTran(int a[MAX][MAX], int &n) {
    cout << "Nhap cap n: ";
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
}

/* 2 */
void inMaTran(int a[MAX][MAX], int n) {
    cout << "Ma tran:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << a[i][j] << "\t";
        cout << endl;
    }
}

/* 3 */
int tongMaTran(int a[MAX][MAX], int n) {
    int s = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            s += a[i][j];
    return s;
}

/* 4 */
int maxHangK(int a[MAX][MAX], int n, int k) {
    int max = a[k][0];
    for (int j = 1; j < n; j++)
        if (a[k][j] > max)
            max = a[k][j];
    return max;
}

/* 5 */
int demSoAmCotK(int a[MAX][MAX], int n, int k) {
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (a[i][k] < 0)
            dem++;
    return dem;
}

/* Kiem tra so chính phuong */
bool laSoChinhPhuong(int x) {
    if (x < 0) return false;
    int t = sqrt(x);
    return t * t == x;
}

/* 6 */
void inSoChinhPhuongCheoChinh(int a[MAX][MAX], int n) {
    cout << "So chinh phuong tren duong cheo chinh: ";
    for (int i = 0; i < n; i++)
        if (laSoChinhPhuong(a[i][i]))
            cout << a[i][i] << " ";
    cout << endl;
}

/* Kiem tra uoc cua 150 */
bool laUoc150(int x) {
    return x != 0 && 150 % x == 0;
}

/* 7 */
double tbUoc150CheoPhu(int a[MAX][MAX], int n) {
    int tong = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        int x = a[i][n - 1 - i];
        if (laUoc150(x)) {
            tong += x;
            dem++;
        }
    }
    if (dem == 0) return 0;
    return (double)tong / dem;
}

/* 8*/
void sapXepHangGiamDan(int a[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - 1; j++) {
            for (int k = j + 1; k < n; k++) {
                if (a[i][j] < a[i][k]) {
                    int temp = a[i][j];
                    a[i][j] = a[i][k];
                    a[i][k] = temp;
                }
            }
        }
    }
}

int main() {
    int a[MAX][MAX], n, k;

    nhapMaTran(a, n);
    inMaTran(a, n);

    cout << "Tong ma tran = " << tongMaTran(a, n) << endl;

    cout << "Nhap hang k: ";
    cin >> k;
    cout << "Max hang " << k << " = " << maxHangK(a, n, k) << endl;

    cout << "Nhap cot k: ";
    cin >> k;
    cout << "So am cot " << k << " = " << demSoAmCotK(a, n, k) << endl;

    inSoChinhPhuongCheoChinh(a, n);

    cout << "TBC uoc cua 150 tren cheo phu = "
         << tbUoc150CheoPhu(a, n) << endl;

    sapXepHangGiamDan(a, n);
    cout << "Ma tran sau khi sap xep hang giam dan:\n";
    inMaTran(a, n);

    return 0;
}

