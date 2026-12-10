#include <iostream>
#include <iomanip>
#include <windows.h>
#include <string>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int sohang, socot;
        int thutuhang, thutucot;
        double phantu[11][11];
        double tong;
        tong = 0;
        int dem1, dem2;
        dem1 = 0;
        dem2 = 0;
        do 
        {
            cout << "Mời bạn nhập só hàng là: ";
            cin >> sohang;
            cout << "Mời bạn nhập số cột là: ";
            cin >> socot;
            if (sohang > 0 && socot > 0)
                {
                    for (thutuhang = 0; thutuhang <= sohang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= socot - 1; thutucot++)
                                {
                                    cout << "Phần tử hàng " << thutuhang + 1 << " cột " << thutucot + 1 << " = ";
                                    cin >> phantu[thutuhang][thutucot];
                                }
                        }
                    system ("cls");
                    cout << "Ma trận vừa nhập là: " << endl;
                    for (thutuhang = 0; thutuhang <= sohang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= socot - 1; thutucot++)
                                {
                                    cout << setw(5) << phantu[thutuhang][thutucot] << " ";
                                }
                            cout << endl;
                        }
                    for (thutuhang = 0; thutuhang <= sohang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= socot - 1; thutucot++)
                                {
                                    tong += phantu[thutuhang][thutucot];
                                }
                        }
                    cout << "Tổng các phần tử trong mảng là: " << tong << endl;
                    for (thutuhang = 0; thutuhang < sohang; thutuhang++)
                        {
                            for (thutucot = 0; thutucot < socot; thutucot++)
                                {
                                    if (phantu[thutuhang][thutucot] > 0)
                                        {
                                            dem1 += 1;
                                        }
                                    else if (phantu[thutuhang][thutucot] < 0)
                                        {
                                            dem2 += 1;
                                        }
                                }
                        }
                    cout << "Số phần tử dương trong mảng là: " << dem1 << endl;
                    cout << "Số phần tử âm trong mảng là: " << dem2 << endl;
                }
            else 
                {
                    cout << "Số hàng hoặc số cột nhập vào phải là một số dương, vui lòng nhập lại" << endl;
                }
        }while (sohang <= 0 || socot <= 0);
        system ("pause");
        return 0;
    }