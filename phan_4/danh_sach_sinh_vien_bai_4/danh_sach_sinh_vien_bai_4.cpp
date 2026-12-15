#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int ma[50];
        string ten[50];
        double diem[50];
        int sothutu;
        int sosinhvien;
        double tong, TBC;
        tong = 0;
        TBC = 0;
        double max;
        int vitrimax;
        int dem;
        dem = 0;
        do 
        {
            cout << "Mời bạn nhập số lượng sinh viên [1;50] là: ";
            cin >> sosinhvien;
            if (sosinhvien >= 1 && sosinhvien <=50)
                {
                    for (sothutu = 0; sothutu <= sosinhvien - 1; sothutu++)
                        {
                            cout << "Mời bạn nhập SV " << sothutu + 1 << " (mã_tên_điểm) là: " << endl;
                            cout << "Mã SV " << sothutu + 1 << " là: ";
                            cin >> ma[sothutu];
                            cout << "Tên SV " << sothutu + 1 << " là: ";
                            cin.ignore();
                            getline(cin, ten[sothutu]);
                            cout << "Điểm SV " << sothutu + 1 << " là: ";
                            cin >> diem[sothutu];
                        }
                    cout << endl;
                    system ("cls");
                    cout << "Danh sách sinh viên là: " << endl;
                    for (sothutu = 0; sothutu <= sosinhvien - 1; sothutu++)
                        {
                            cout << "SV " << sothutu + 1 << " là: " << ma[sothutu] << " " << ten[sothutu] << " " << diem[sothutu] << endl;
                        }
                    cout << "====================================================================================" << endl;
                    for (sothutu = 0; sothutu <= sosinhvien - 1; sothutu++)
                        {
                            tong += diem[sothutu];
                        }
                    TBC = tong / sosinhvien;
                    cout << "Điểm trung bình của lớp là: " << TBC << endl;
                    max = diem[sothutu];
                    for (sothutu = 0; sothutu <= sosinhvien - 1; sothutu++)
                        {
                            if (diem[sothutu] > max)
                                {
                                    max = diem[sothutu];
                                    vitrimax = sothutu;
                                }
                        }
                    cout << "SV có điểm cao nhất: " << ma[vitrimax] << " " << ten[vitrimax] << " " << diem[vitrimax] << endl;
                    for (sothutu = 0; sothutu <= sosinhvien - 1; sothutu++)
                        {
                            if (diem[sothutu] >= 5)
                                {
                                    dem = dem + 1;
                                }
                        }
                    cout << "Số SV đạt từ 5 điểm trở lên là: " << dem << endl;
                }
            else    
                {
                    cout << "Nhập sai số sinh viên, vui lòng nhập lại" << endl;
                }
        }while (sosinhvien < 1 || sosinhvien > 50);
        system ("pause");
        return 0;
    }