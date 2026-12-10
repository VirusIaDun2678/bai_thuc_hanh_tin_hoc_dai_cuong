#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int gioihan;
        int thutuhang, thutucot;
        double phantu[21][21];
        double tong1, tong2 , tong3 ,tong4, tich1, tich2, tich3, tich4;
        tong1 = 0;
        tong2 = 0;
        tong3 = 0;
        tong4 = 0;
        tich1 = 1;
        tich2 = 1;
        tich3 = 1;
        tich4 = 1;
        int dem1, dem2, dem3, dem4;
        dem1 = 0;
        dem2 = 0;
        dem3 = 0;
        dem4 = 0;
        do 
        {
            cout << "Mời bạn nhập giới hạn hàng và cột của ma trận vuông là: ";
            cin >> gioihan;
            if (gioihan > 0)
                {
                    for (thutuhang = 0; thutuhang <= gioihan - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihan - 1; thutucot++)
                                {
                                    cout << "Mời bạn nhập phần tử hàng " << thutuhang + 1 << " cột " << thutucot + 1 << " là: ";
                                    cin >> phantu[thutuhang][thutucot];
                                }
                        }
                    system ("cls");
                    cout << "Ma trận vừa nhập là: " << endl;
                    for (thutuhang = 0; thutuhang <= gioihan - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihan - 1; thutucot++)
                                {
                                    cout << setw(5) << phantu[thutuhang][thutucot] << " ";
                                }
                            cout << endl;
                        }
                    cout << "=====================================================================================" << endl;
                    for (thutuhang = 0; thutuhang <= gioihan - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihan - 1; thutucot++)
                                {
                                    if (thutuhang > thutucot)
                                        {
                                            if (phantu[thutuhang][thutucot] > 0)
                                                {
                                                    tong1 += phantu[thutuhang][thutucot];
                                                    tich1 *= phantu[thutuhang][thutucot];
                                                }
                                            else if (phantu[thutuhang][thutucot] < 0)
                                                {
                                                    tong2 += phantu[thutuhang][thutucot];
                                                    tich2 *= phantu[thutuhang][thutucot];
                                                }
                                        }
                                    else if (thutuhang < thutucot)
                                        {
                                            if (phantu[thutuhang][thutucot] > 0)
                                                {
                                                    tong3 += phantu[thutuhang][thutucot];
                                                    tich3 *= phantu[thutuhang][thutucot];
                                                }
                                            else if (phantu[thutuhang][thutucot] < 0)
                                                {
                                                    tong4 += phantu[thutuhang][thutucot];
                                                    tich4 *= phantu[thutuhang][thutucot];
                                                }
                                        }
                                }
                        }
                    cout << "Tổng dương tam giác dưới là: " << tong1 << endl;
                    cout << "Tích dương tam giác dưới là: " << tich1 << endl;
                    cout << "Tổng âm tam giác dưới là: " << tong2 << endl;
                    cout << "Tích âm tam giác dưới là: " << tich2 << endl;
                    cout << "Tổng dương tam giác trên là: " << tong3 << endl;
                    cout << "Tích dương tam giác trên là: " << tich3 << endl;
                    cout << "Tổng âm tam giác trên là: " << tong4 << endl;
                    cout << "Tích âm tam giác trên là: " << tich4 << endl;
                    cout << "=====================================================================================" << endl;
                    for (thutuhang = 0; thutuhang <= gioihan - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihan - 1; thutucot++)
                                {
                                    if (thutuhang == thutucot)
                                        {
                                            if (phantu[thutuhang][thutucot] == 0)
                                                {
                                                    dem1++;
                                                }
                                            else 
                                                {
                                                    dem2++;
                                                }
                                        }
                                    else if (thutucot == (gioihan - 1 - thutuhang))
                                        {
                                            if (phantu[thutuhang][thutucot] == 0)
                                                {
                                                    dem3++;
                                                }
                                            else 
                                                {
                                                    dem4++;
                                                }
                                        }
                                }
                        }
                    cout << "Số phần tử bằng 0 trên đường chéo chính là: " << dem1 << endl;
                    cout << "Số phần tử khác 0 trên đường chéo chính là: " << dem2 << endl;
                    cout << "Số phần tử bằng 0 trên đường chéo phụ là: " << dem3 << endl;
                    cout << "Số phần tử khác 0 trên đường chéo phụ là: " << dem4 << endl;
                }
            else 
                {
                    cout << "Giới hạn hàng và cột của ma trận vuông phải là một số dương, vui lòng nhập lại" << endl;
                }
        }while (gioihan <= 0);
        system ("pause");
        return 0;
    }