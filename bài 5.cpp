#include <iostream>
using namespace std;

/* 1. */
void nhapMang(int* &a, int &n) {
    cout << "Nhap so phan tu: ";
    cin >> n;
    a = new int[n];
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

/* 2 */
void hienThiMang(int *a, int n) {
    cout << "Mang: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

/* 3 */
int timMin(int *a, int n) {
    int min = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] < min)
            min = a[i];
    return min;
}

/* 4 */
int tongMang(int *a, int n) {
    int s = 0;
    for (int i = 0; i < n; i++)
        s += a[i];
    return s;
}

/* 5*/
void xoaTaiK(int* &a, int &n, int k) {
    for (int i = k; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;
}

/* 6 */
void themSauK(int* &a, int &n, int x, int k) {
    int *b = new int[n + 1];

    for (int i = 0; i <= k; i++)
        b[i] = a[i];

    b[k + 1] = x;

    for (int i = k + 1; i < n; i++)
        b[i + 1] = a[i];

    delete[] a;
    a = b;
    n++;
}

/* 7 */
void sapXepGiamDan(int *a, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j])
                swap(a[i], a[j]);
}

/* 8 */
void xoaGiaTriMax(int* &a, int &n) {
    int max = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > max)
            max = a[i];

    int i = 0;
    while (i < n) {
        if (a[i] == max) {
            xoaTaiK(a, n, i);
        } else {
            i++;
        }
    }
}

int main() {
    int *a = NULL, n, k, x;

    nhapMang(a, n);
    hienThiMang(a, n);

    cout << "Min = " << timMin(a, n) << endl;
    cout << "Tong = " << tongMang(a, n) << endl;

    cout << "Nhap k can xoa: ";
    cin >> k;
    xoaTaiK(a, n, k);
    hienThiMang(a, n);

    cout << "Nhap x va k de them: ";
    cin >> x >> k;
    themSauK(a, n, x, k);
    hienThiMang(a, n);

    sapXepGiamDan(a, n);
    cout << "Mang giam dan: ";
    hienThiMang(a, n);

    xoaGiaTriMax(a, n);
    cout << "Sau khi xoa gia tri max: ";
    hienThiMang(a, n);

    delete[] a;
    return 0;
}

