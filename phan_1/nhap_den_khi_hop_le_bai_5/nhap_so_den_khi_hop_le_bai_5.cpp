#include <iostream>
#include <windows.h>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        double nhapso, lansai;
        lansai = 1;
        cout << "=== Bài toán nhập số đến khi hợp lệ ===" << endl;
        do
        {
            cout << "Mời bạn nhập số có giới hạn [1, 100] là: ";
            cin >> nhapso;
            if (nhapso >= 1 && nhapso <= 100)
                {
                    cout << "Bạn đã nhập số " << nhapso << " đúng, sau " << lansai << " lần sai" << endl;
                }
            else
                cout << "không hợp lệ, vui lòng nhập lại" << endl;
                lansai = lansai + 1;
        }while (nhapso < 1 || nhapso > 100);
        system ("pause");
        return 0;
    }