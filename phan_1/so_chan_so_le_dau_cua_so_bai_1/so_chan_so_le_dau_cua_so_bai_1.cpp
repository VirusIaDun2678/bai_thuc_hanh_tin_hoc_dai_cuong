#include <iostream>
#include <windows.h>
using namespace std;
int main()
    {
        SetConsoleOutputCP(CP_UTF8);
        int songuyen;
        cout << "=== Chào mừng bạn đến với bài toán số chẵn, số lẻ và dấu của số ===" << endl;
        cout << "Mời bạn nhập số nguyên muốn kiểm tra là: ";
        cin >> songuyen;
        if (songuyen > 0)
            {
                if (songuyen % 2 == 0)
                    {
                        cout << "Số " << songuyen << " là một số nguyên dương và là số chẵn" << endl;
                    }
                else 
                    cout << "Số " << songuyen << " là một số nguyên dương và là số lẻ" << endl;
            }
        else if (songuyen < 0)
            {
                if (songuyen % 2 == 0)
                    {
                        cout << "Số " << songuyen << " là một số nguyên âm và là số chẵn" << endl;
                    }
                else
                    cout << "Số " << songuyen << " là một số nguyên âm và là số lẻ" << endl;
            }
        else if (songuyen == 0)
            {
                cout << "Số " << songuyen << " bằng 0 và là số chẵn" << endl;
            }
        system ("pause");
        return 0;
    }