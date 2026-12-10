#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int gioihanhang, gioihancot;
        double matran1[21][21];
        double matran2[21][21];
        double matran3[21][21];
        int thutuhang, thutucot;
        bool kiemtra = true;
        do 
        {
            cout << "Mời bạn nhập giới hạn hàng là: ";
            cin >> gioihanhang;
            cout << "Mời bạn nhập giới hạn cột là: ";
            cin >> gioihancot;
            if (gioihanhang > 0 && gioihancot > 0)
                {
                    cout << "Mời bạn nhập ma trận 1: " << endl;
                    for (thutuhang = 0; thutuhang <= gioihanhang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihancot - 1; thutucot++)
                                {
                                    cout << "Mời bạn nhập phần tử hàng " << thutuhang + 1 << " cột " << thutucot + 1 << " của ma trận 1 là: ";
                                    cin >> matran1[thutuhang][thutucot];
                                }
                        }
                    cout << " " << endl;
                    cout << "Mời bạn nhập ma trận 2: " << endl;
                    for (thutuhang = 0; thutuhang <= gioihanhang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihancot - 1; thutucot++)
                                {
                                    cout << "Mời bạn nhập phần tử hàng " << thutuhang + 1 << " cột " << thutucot + 1 << " của ma trận 2 là: ";
                                    cin >> matran2[thutuhang][thutucot];
                                }
                        }
                    system ("cls");
                    cout << "Ma trận 1 là: " << endl;
                    for (thutuhang = 0; thutuhang <= gioihanhang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihancot - 1; thutucot++)
                                {
                                    cout << setw(5) << matran1[thutuhang][thutucot] << " ";
                                }
                            cout << endl;
                        }
                    cout << " " << endl;
                    cout << "Ma trận 2 là: " << endl;
                    for (thutuhang = 0; thutuhang <= gioihanhang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihancot - 1; thutucot++)
                                {
                                    cout << setw(5) << matran2[thutuhang][thutucot] << " ";
                                }
                            cout << endl;
                        }
                    for (thutuhang = 0; thutuhang <= gioihanhang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihancot - 1; thutucot++)
                                {
                                    matran3[thutuhang][thutucot] = matran1[thutuhang][thutucot] + matran2[thutuhang][thutucot];
                                    if (matran3[thutuhang][thutucot] != 0)
                                        {
                                            kiemtra = false;
                                        }
                                }
                        }
                    cout << "Ma trận thứ 3 bằng tổng hai ma trận là: " << endl;
                    for (thutuhang = 0; thutuhang <= gioihanhang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihancot - 1; thutucot++)
                                {
                                    cout << setw(5) << matran3[thutuhang][thutucot] << " ";
                                }
                            cout << endl;
                        }
                    if (kiemtra)
                        {
                            cout << "Ma trận 3 là ma trận không" << endl;
                        }
                    else 
                        {
                            cout << "Ma trận 3 không phải là ma trận không" << endl;
                        }
                }
            else 
                {
                    cout << "Giới hạn hàng và giới hạn cột phải lớn hơn 0, vui lòng nhập lại" << endl;
                }
        }while (gioihanhang <= 0 || gioihancot <= 0);
        system ("pause");
        return 0;
    }