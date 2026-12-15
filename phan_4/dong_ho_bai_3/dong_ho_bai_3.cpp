#include <iostream>
#include <cmath>
#include <windows.h>
#include <cmath>
using namespace std;
int main ()
    {
        int gio[50], phut[50], giay[50];
        int sothutu;
        int sogiay;
        int somoc;
        double giosau, phutsau, giaysau;
        giosau = 0;
        phutsau = 0;
        giaysau = 0;
        int tong, tong2;
        tong = 0;
        tong2 = 0;
        SetConsoleOutputCP(CP_UTF8);
        do 
        {
            cout << "Mời bạn nhập số mốc [1;50] là: ";
            cin >> somoc;
            if (somoc >= 1 && somoc <= 50)
                {
                    for (sothutu = 0; sothutu < somoc; sothutu++)
                        {
                            do 
                            {
                                cout << "Mời bạn nhập giờ thứ " << sothutu + 1 << " là: ";
                                cin >> gio[sothutu];
                                cout << "Mời bạn nhập phút thứ " << sothutu + 1 << " là: ";
                                cin >> phut[sothutu];
                                cout << "Mời bạn nhập giây thứ " << sothutu + 1 << " là: ";
                                cin >> giay[sothutu];
                                if (gio[sothutu] < 0 || gio[sothutu] > 23)
                                    {
                                        cout << "Nhập sai giờ, vui lòng nhập lại" << endl;
                                    }
                                if (phut[sothutu] < 0 || phut[sothutu] > 59)
                                    {
                                        cout << "Nhập sai phút, vui lòng nhập lại" << endl;
                                    }
                                if (giay[sothutu] < 0 || giay[sothutu] > 59)
                                    {
                                        cout << "Nhập sai giây, vui lòng nhập lại" << endl;
                                    }
                            }while (gio[sothutu] < 0 || gio[sothutu] > 23 || phut[sothutu] < 0 || phut[sothutu] > 59 || giay[sothutu] < 0 || giay[sothutu] > 59);
                        }
                    system ("cls");
                    for (sothutu = 0; sothutu < somoc; sothutu++)
                        {
                            cout << " Mốc " << sothutu + 1 << " vừa nhập là: " << gio[sothutu] << " " << phut[sothutu] << " " << giay[sothutu] << endl;
                        }
                    cout << "==============================================================================" << endl;
                    do 
                    {
                        cout << "Mời bạn nhập số giây muốn thêm là: ";
                        cin >> sogiay;
                        if (sogiay < 0)
                            {
                                cout << "Số giây muốn thêm phải lớn hơn hoặc bằng 0, vui lòng nhập lại" << endl;
                            }
                    }while (sogiay < 0);
                    for (sothutu = 0; sothutu < somoc; sothutu++)
                        {
                            tong = gio[sothutu]*3600 + phut[sothutu]*60 + giay[sothutu];                            
                        }
                    tong2 = tong + sogiay;
                    tong2 = tong2 % 86400;
                    giosau = tong2 / 3600;
                    phutsau = (tong2 % 3600) / 60;
                    giaysau = tong2 % 60;
                    cout << giosau << ":" << phutsau << ":" << giaysau << endl;
                }
            else 
                {
                    cout << "Nhập sai số mốc, vui lòng nhập lại" << endl;
                }
        }while (somoc < 1 || somoc > 50);
        system ("pause");
        return 0;
    }