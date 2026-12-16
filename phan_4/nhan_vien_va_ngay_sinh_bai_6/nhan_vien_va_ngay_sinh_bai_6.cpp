#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int sonhanvien;
        string ten[50];
        int ngay[50], thang[50], nam[50];
        int sothutu;
        int thangchon;
        do 
        {
            cout << "Mời bạn nhập số nhân viên [1,50] là: ";
            cin >> sonhanvien;
            if (sonhanvien >= 1 && sonhanvien <= 50)
                {
                    for (sothutu = 0; sothutu <= sonhanvien - 1; sothutu++)
                        {
                            cout << "Nhập nhân viên thứ " << sothutu + 1 << " là: " << endl;
                            cout << "Nhập tên nhân viên thứ " << sothutu + 1 << " là: ";
                            cin.ignore();
                            getline(cin, ten[sothutu]);
                            cout << "Nhập ngày sinh nhân viên thứ " << sothutu + 1 << " là: ";
                            cin >> ngay[sothutu];
                            cout << "Nhập tháng sinh của nhân viên thứ " << sothutu + 1 << " là: ";
                            cin >> thang[sothutu];
                            cout << "Nhập năm sinh của nhân viên thứ " << sothutu + 1 << " là: ";
                            cin >> nam[sothutu];
                        }
                    system ("cls");
                    cout << "Danh sách nhân viên là: " << endl;
                    for (sothutu = 0; sothutu <= sonhanvien - 1; sothutu++)
                        {
                            cout << "Nhân viên thứ " << sothutu + 1 << " là: " << ten[sothutu] << " " << ngay[sothutu] << "/" << thang[sothutu] << "/" << nam[sothutu] << endl;
                        }
                    cout << "====================================================================================================================" << endl;
                    do 
                    {
                        cout << "Nhập tháng cần xem là: ";
                        cin >> thangchon;
                        if (thangchon < 0 || thangchon >= 13)
                            {
                                cout << "Nhập sai tháng cần xem, vui lòng nhập lại" << endl;
                            }
                    }while (thangchon < 0 || thangchon >= 13);
                    cout << "Nhân viên sinh nhật trong thãng " << thangchon << " là: " << endl;
                    for (sothutu = 0; sothutu <= sonhanvien - 1; sothutu++)
                        {
                            if (thang[sothutu] == thangchon)  
                                {
                                    cout << ten[sothutu] << " " << ngay[sothutu] << "/" << thang[sothutu] << "/" << nam[sothutu] << endl;
                                }
                        }
                    if (thang[sothutu] != thangchon)
                        {
                            cout << "Không có ai" << endl;
                        }
                    // NGƯỜI LỚN TUỔI NHẤT
                    long long ngaysinhnhonhat, ngaysinhhientai;
                    int vitrimax;
                    vitrimax = 0;
                    ngaysinhnhonhat = nam[0]*10000 + thang[0]*100 + ngay[0];
                    for (sothutu = 1; sothutu < sonhanvien; sothutu++)
                        {
                            ngaysinhhientai = nam[sothutu]*10000 + thang[sothutu]*100 + ngay[sothutu];
                            if (ngaysinhhientai < ngaysinhnhonhat)
                                {
                                    ngaysinhnhonhat = ngaysinhhientai;
                                    vitrimax = sothutu;
                                }
                        }
                    cout << "Người lớn tuổi nhất: " << ten[vitrimax] << " " << ngay[vitrimax] << "/" << thang[vitrimax] << "/" << nam[vitrimax] << endl;
                }
            else 
                {
                    cout << "Nhập sai số nhân viên, vui lòng nhập lại" << endl;
                }
        }while (sonhanvien < 1 || sonhanvien > 50);
        system ("pause");
        return 0;
    }