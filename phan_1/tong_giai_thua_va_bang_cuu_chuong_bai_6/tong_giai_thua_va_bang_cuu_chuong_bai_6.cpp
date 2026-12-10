#include <iostream>
#include <windows.h>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int songuyen, i;
        do 
        {
            cout << "Mời bạn nhập số nguyên có giới hạn [1, 20] là: ";
            cin >> songuyen;
            if (songuyen < 1 && songuyen > 20)
                {
                    cout << "Nhập sai, vui lòng nhập lại" << endl;
                }
        }while (songuyen < 1 || songuyen > 20);

        // Tính tổng S=1+2+3+...+n
        int tong;
        tong = 0;
        cout << "=== Bài toán tính tổng ===" << endl;
        for (i = 0; i <= songuyen; i++)
            {
                tong += i;
            }
        cout << "Tổng S = " << tong << endl;

        // Tính giai thừa
        long long giaithua;
        cout << "=== Bài toán tính giai thừa ===" << endl;
        for (i = 1; i <= songuyen; i++)
            {
                giaithua *= i;
            }
        cout << "Giai thừa của " << songuyen << " là: " << giaithua << endl;

        // Bảng cửu chương
            cout << "=== Bảng cửu chương ===" << endl;
            for (i = 1; i <= 10; i++)
                {
                    cout << songuyen << " x " << i << " = " << songuyen*i << endl;
                }
        system ("pause");
        return 0;
    }