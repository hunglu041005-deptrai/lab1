#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

/* 1*/
int demChuCai(char s[]) {
    int dem = 0;
    for (int i = 0; s[i] != '\0'; i++)
        if (isalpha(s[i]))
            dem++;
    return dem;
}

/* 2 */
int demChuSo(char s[]) {
    int dem = 0;
    for (int i = 0; s[i] != '\0'; i++)
        if (isdigit(s[i]))
            dem++;
    return dem;
}

/* 3*/
void chenAtTruocGmail(char s[]) {
    char *p = strstr(s, "gmail.com");
    if (p != NULL) {
        memmove(p + 1, p, strlen(p) + 1);
        *p = '@';
    }
}

/* 4*/
void chenGachGiuaSoChan(char s[]) {
    char temp[200];
    int k = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        temp[k++] = s[i];
        if (isdigit(s[i]) && isdigit(s[i + 1])) {
            int a = s[i] - '0';
            int b = s[i + 1] - '0';
            if (a % 2 == 0 && b % 2 == 0)
                temp[k++] = '-';
        }
    }
    temp[k] = '\0';
    strcpy(s, temp);
}

/* 5 */
void thayGmailBangCtech(char s[]) {
    char temp[200];
    char *p = strstr(s, "gmail.com");
    if (p != NULL) {
        int pos = p - s;
        strncpy(temp, s, pos);
        temp[pos] = '\0';
        strcat(temp, "ctech.edu.vn");
        strcat(temp, p + strlen("gmail.com"));
        strcpy(s, temp);
    }
}

/* 6*/
void inCacTu(char s[]) {
    char temp[200];
    strcpy(temp, s);
    char *token = strtok(temp, " ");
    while (token != NULL) {
        cout << token << endl;
        token = strtok(NULL, " ");
    }
}

/* 7 */
void doiHoaThuong(char s[]) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (islower(s[i])) s[i] = toupper(s[i]);
        else if (isupper(s[i])) s[i] = tolower(s[i]);
    }
}

/* 8 */
int tongChuSo(char s[]) {
    int sum = 0;
    for (int i = 0; s[i] != '\0'; i++)
        if (isdigit(s[i]))
            sum += s[i] - '0';
    return sum;
}

/* 9 */
void vietHoaChuCaiDau(char s[]) {
    if (islower(s[0]))
        s[0] = toupper(s[0]);
    for (int i = 1; s[i] != '\0'; i++)
        if (s[i - 1] == ' ' && islower(s[i]))
            s[i] = toupper(s[i]);
}

/* 10 */
void daoNguocXau(char s[]) {
    int n = strlen(s);
    for (int i = 0; i < n / 2; i++)
        swap(s[i], s[n - i - 1]);
}

/* 11*/
void tuDaiNhat(char s[]) {
    char temp[200];
    strcpy(temp, s);

    char *token = strtok(temp, " ");
    char maxWord[50] = "";

    while (token != NULL) {
        if (strlen(token) > strlen(maxWord))
            strcpy(maxWord, token);
        token = strtok(NULL, " ");
    }

    cout << "Tu dai nhat: " << maxWord << endl;
}

int main() {
    char s[200];

    cout << "Nhap xau: ";
    cin.getline(s, 200);

    cout << "So chu cai: " << demChuCai(s) << endl;
    cout << "So chu so: " << demChuSo(s) << endl;

    chenAtTruocGmail(s);
    cout << "Sau chen @: " << s << endl;

    chenGachGiuaSoChan(s);
    cout << "Sau chen '-': " << s << endl;

    thayGmailBangCtech(s);
    cout << "Sau thay gmail: " << s << endl;

    cout << "Cac tu trong xau:\n";
    inCacTu(s);

    doiHoaThuong(s);
    cout << "Doi hoa thuong: " << s << endl;

    cout << "Tong cac chu so: " << tongChuSo(s) << endl;

    vietHoaChuCaiDau(s);
    cout << "Viet hoa chu cai dau: " << s << endl;

    daoNguocXau(s);
    cout << "Dao nguoc xau: " << s << endl;

    tuDaiNhat(s);

    return 0;
}

