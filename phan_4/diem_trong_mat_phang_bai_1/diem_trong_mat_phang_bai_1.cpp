#include <iostream>
#include <iomanip>
#include <windows.h>
#include <cmath>
using namespace std;
int main ()
    {
        double x[50], y[50];
        int sodiem;
        int sothutu;
        double khoangcach, trongtamx, trongtamy;
        double tongx, tongy;
        double khoangcachmax;
        int vitrimax;
        tongx = 0;
        tongy = 0;
        khoangcach = 0;
        trongtamx = 0;
        trongtamy = 0;
        khoangcachmax = 0;
        vitrimax = 0;
        SetConsoleOutputCP(CP_UTF8);
        do 
        {
            cout << "Nhập số điểm muốn nhập là [1;50]: ";
            cin >> sodiem;
            if (sodiem >= 1 && sodiem <= 50)
                {
                    for (sothutu = 0; sothutu < sodiem; sothutu++)
                        {
                            cout << "Mời bạn nhập điểm (x,y) thứ " << sothutu + 1 << " là: " << endl;
                            cout << "x" << sothutu + 1 << " = ";
                            cin >> x[sothutu];
                            cout << "y" << sothutu + 1 << " = ";
                            cin >> y[sothutu];
                        }
                    system ("cls");
                    cout << "Điểm vừa nhập là: " << endl;
                    for (sothutu = 0; sothutu < sodiem; sothutu++)
                        {
                            cout << "Điểm thứ " << sothutu + 1 << " là: " << x[sothutu] << " " << y[sothutu] << endl;
                        }
                    cout << "======================================================================================" << endl;
                    for (sothutu = 0; sothutu < sodiem; sothutu++)
                        {
                            khoangcach = sqrt(x[sothutu]*x[sothutu] + y[sothutu]*y[sothutu]);
                            if (khoangcach > khoangcachmax)
                                {
                                    khoangcachmax = khoangcach;
                                    vitrimax = sothutu;
                                }
                        }
                    for (sothutu = 0; sothutu < sodiem; sothutu++)
                        {
                            tongx += x[sothutu];
                            tongy += y[sothutu];
                        }
                    trongtamx = tongx / sodiem;
                    trongtamy = tongy / sodiem;
                    cout << "Điểm xa tâm O nhất trong các điểm là: Điểm " << sothutu << " (" << x[vitrimax] << "; " << y[vitrimax] << "), Trọng tâm G(" << tongx << "; " << tongy << ")" << endl;
                }
            else
                {
                    cout << "Không hợp lệ, vui lòng nhập lại" << endl;
                }
        }while (sodiem < 1 || sodiem > 50);
        system ("pause");
        return 0;
    }