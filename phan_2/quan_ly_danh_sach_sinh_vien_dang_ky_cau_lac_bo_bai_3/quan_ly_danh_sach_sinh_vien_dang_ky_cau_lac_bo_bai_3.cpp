#include <iostream>
#include <windows.h>
#include <iomanip>
#include <string>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int soluong;
        int sothutu;
        int namsinh[10001];
        string hoten[1001];
        string tencantim;
        int dem1;
        dem1 = 0;
        do 
        {
            cout << "Mời bạn nhập số lượng sinh viên là: ";
            cin >> soluong;
            cout << "================================================================================================" << endl;
            if (soluong > 0)
                {
                    for (sothutu = 1; sothutu <= soluong; sothutu++)
                        {
                            cout << "Mời bạn nhập tên của sinh viên thứ " << sothutu << " là: ";
                            cin.ignore();
                            getline(cin, hoten[sothutu]);
                            do 
                            {
                                cout << "Năm sinh của sinh viên thứ " << sothutu << " là: ";
                                cin >> namsinh[sothutu];
                                if (namsinh[sothutu] <= 0)
                                    {
                                        cout << "Năm sinh phải là số lớn hơn 0, vui lòng nhập lại" << endl;
                                    }
                            }while (namsinh[sothutu] <= 0);
                        }
                        cout << "================================================================================================" << endl;
                    cout << "Danh sách sinh viên từ năm 2004 trở về sau là: " << endl;
                    for (sothutu = 1; sothutu <= soluong; sothutu++)
                        {
                            if (namsinh[sothutu] >= 2004)
                                {
                                    cout << hoten[sothutu] << " - " << namsinh[sothutu] << endl;
                                }
                        }
                    cout << "================================================================================================" << endl;
                    for (sothutu = 1; sothutu <= soluong; sothutu++)
                        {
                            if (namsinh[sothutu] < 2004)
                                {
                                    dem1 = dem1 + 1;
                                }
                        }
                    cout << "Số sinh viên sinh trước năm 2004 là: " << dem1 << endl;
                    cout << "================================================================================================" << endl;
                    cout << "Nhập tên bạn muốn tìm trong danh sách sinh viên là: ";
                    cin.ignore();
                    getline(cin, tencantim);
                    bool timthay = false;
                    for (sothutu = 1; sothutu <= soluong; sothutu++)
                        {
                            if (hoten[sothutu] == tencantim)
                                {
                                    cout << "Tìm thấy thông tin sinh viên " << tencantim << " tại vị trí thứ " << sothutu << endl;
                                    timthay = true;
                                    break;
                                }
                        }
                    if (!timthay)
                        {
                            cout << "Không tìm thấy thông tin sinh viên " << tencantim << endl;
                        }
                }
            else 
                {
                    cout << "Số lượng sinh viên phải lớn hơn 0, vui lòng nhập lại" << endl;
                }
        }while (soluong <= 0);
        system ("pause");
        return 0;
    }