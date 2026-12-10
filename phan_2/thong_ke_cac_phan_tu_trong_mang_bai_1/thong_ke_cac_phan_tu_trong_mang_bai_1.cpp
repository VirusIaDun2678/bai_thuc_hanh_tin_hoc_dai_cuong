#include <iostream>
#include <windows.h>
#include <iomanip>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int sogioihan;
        int sothutu;
        double nhapso[101];
        int dem1, dem2, dem3;
        dem1 = 0;
        dem2 = 0;
        dem3 = 0;
        double GTLN, GTNN, GTTB, tong;
        GTTB = 0;
        tong = 0;
        do 
        {
            cout << "Mời bạn nhập số giới hạn là: ";
            cin >> sogioihan;
            cout << "=========================================================================================" << endl;
            if (sogioihan > 0)
                {
                    for (sothutu = 1; sothutu <= sogioihan; sothutu++)
                        {
                            cout << "Mời bạn nhập số thứ " << sothutu << " là: ";
                            cin >> nhapso[sothutu];
                        }
                    cout << "=========================================================================================" << endl;
                    for (sothutu = 1; sothutu <= sogioihan; sothutu++)
                        {
                            tong += nhapso[sothutu];
                            GTTB = tong / sogioihan;
                        }
                    cout << "Giá trị trung bình của dãy số là: " << GTTB << endl;
                    cout << "=========================================================================================" << endl;
                    GTLN = nhapso[1];
                    GTNN = nhapso[1];
                    for (sothutu = 2; sothutu <= sogioihan; sothutu++)
                        {
                            if (nhapso[sothutu] > GTLN)
                                {
                                    GTLN = nhapso[sothutu];
                                }
                            else if (nhapso[sothutu] < GTNN)
                                {
                                    GTNN = nhapso[sothutu];
                                }
                        }
                    cout << "Giá trị lớn nhất của dãy số là: " << GTLN << endl;
                    cout << "Giá trị nhỏ nhất của dãy số là: " << GTNN << endl;
                    cout << "=========================================================================================" << endl;
                    for (sothutu = 1; sothutu <= sogioihan; sothutu++)
                        {
                            if (nhapso[sothutu] > 0)
                                {
                                    dem1 = dem1 + 1;
                                }
                            else if (nhapso[sothutu] < 0)
                                {
                                    dem2 = dem2 + 1;
                                }
                            else if (nhapso[sothutu] == 0)
                                {
                                    dem3 = dem3 + 1;
                                }
                        }
                    cout << "Số phần tử dương của dãy số là: " << dem1 << endl;
                    cout << "Số phần tử âm của dãy số là: " << dem2 << endl;
                    cout << "Số phần tử bằng 0 của dãy số là: " << dem3 << endl;
                    cout << "=========================================================================================" << endl;
                    
                }
            else 
                {
                    cout << "Số giới hạn cần phải lớn hơn 0, vui lòng nhập lại" << endl;
                }
        }while (sogioihan <= 0);
        system ("pause");
        return 0;
    }