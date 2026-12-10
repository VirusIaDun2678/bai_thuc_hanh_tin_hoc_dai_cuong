#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        double phantu[21][21];
        int sohang, socot;
        int thutuhang, thutucot;
        double GTLN, GTNN;
        double matranmoi[21][21];
        double tong;
        tong = 0;
        do 
        {   
            cout << "Mới bạn nhập số hàng là: ";
            cin >> sohang;
            cout << "Mời bạn nhập số cột là: ";
            cin >> socot;
            if (sohang > 0 && socot > 0)
                {
                    for (thutuhang = 0; thutuhang <= sohang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= socot - 1; thutucot++)
                                {
                                    cout << "Phần tử hàng " << thutuhang + 1 << " cột " << thutucot + 1 << " là: ";
                                    cin >> phantu[thutuhang][thutucot];
                                }
                        }
                    cout << endl;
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
                    cout << "==============================================================================" << endl;
                    GTLN = phantu[0][0];
                    GTNN = phantu[0][0];
                    for (thutuhang = 0; thutuhang <= sohang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= socot - 1; thutucot++)
                                {
                                    if (phantu[thutuhang][thutucot] > GTLN)
                                        {
                                            GTLN = phantu[thutuhang][thutucot];
                                        }
                                    else if (phantu[thutuhang][thutucot] < GTNN)
                                        {
                                            GTNN = phantu[thutuhang][thutucot]; 
                                        }
                                }
                        }
                    cout << "Giá trị lớn nhất của mảng là: " << GTLN << endl;
                    cout << "Giá trị nhỏ nhất của mảng là: " << GTNN << endl;
                    cout << "==============================================================================" << endl;
                    for (thutuhang = 0; thutuhang <= sohang; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= socot; thutucot++)
                                {
                                    
                                }
                        }
                }
            else 
                {
                    cout << "Số hàng và số cột phải lớn hơn 0, vui lòng nhập lại" << endl;
                }
        }while (sohang <= 0 || socot <= 0);
        system ("pause");
        return 0;
    }