#include <iostream>
#include <cmath>
using namespace std;

/* Câu 1: */
double tong1(int n) {
    double s = 0;
    for (int i = 1; i <= n; i++)
        s += 1.0 / i;
    return s;
}

/* Câu 2*/
double tong2(int n) {
    double s = 0;
    for (int i = 1; i <= n; i++)
        s += 1.0 / (2 * i);
    return s;
}

/* Câu 3*/
int tong3a(int n) {
    int s = 0;
    for (int i = 1; i <= n; i++)
        s += 3 * i;
    return s;
}

/* Câu 3.1 */
int tong3b(int n) {
    int s = 0;
    for (int i = 0; i <= n; i++)
        s += 2 * i + 1;
    return s;
}

/* Câu 4: S = 1 + x + x^2 + ... + x^n */
double tong4(double x, int n) {
    double s = 0;
    for (int i = 0; i <= n; i++)
        s += pow(x, i);
    return s;
}

/* Hàm tính giai th?a */
long long giaithua(int n) {
    long long gt = 1;
    for (int i = 1; i <= n; i++)
        gt *= i;
    return gt;
}

/* Câu 5: S = 1 - x^2/2! + x^4/4! - ... + (-1)^n * x^(2n)/(2n)! */
double tong5(double x, int n) {
    double s = 1;
    for (int i = 1; i <= n; i++) {
        s += pow(-1, i) * pow(x, 2 * i) / giaithua(2 * i);
    }
    return s;
}

/* Câu 6: S = 1 + x/1! + x^2/2! + ... + x^n/n! */
double tong6(double x, int n) {
    double s = 1;
    for (int i = 1; i <= n; i++) {
        s += pow(x, i) / giaithua(i);
    }
    return s;
}

int main() {
    int n;
    double x;

    cout << "Nhap n: ";
    cin >> n;
    cout << "Nhap x: ";
    cin >> x;

    cout << "Cau 1: " << tong1(n) << endl;
    cout << "Cau 2: " << tong2(n) << endl;
    cout << "Cau 3a: " << tong3a(n) << endl;
    cout << "Cau 3b: " << tong3b(n) << endl;
    cout << "Cau 4: " << tong4(x, n) << endl;
    cout << "Cau 5: " << tong5(x, n) << endl;
    cout << "Cau 6: " << tong6(x, n) << endl;

    return 0;
}

