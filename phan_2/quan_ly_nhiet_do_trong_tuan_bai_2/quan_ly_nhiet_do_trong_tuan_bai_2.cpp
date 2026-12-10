#include <iostream>
#include <windows.h>
#include <iomanip>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int songay;
        int sothutu;
        double nhietdo[101];
        int dem1;
        dem1 = 0;
        double nhietdoX;
        do 
        {
            cout << "Mời bạn nhập số ngày liên tiếp muốn khảo sát là: ";
            cin >> songay;
            if (songay > 0)
                {
                    do 
                    {
                        for (sothutu = 1; sothutu <= songay; sothutu++)
                            {
                                cout << "Mời bạn nhập nhiệt độ của ngày thứ " << sothutu << " là: ";
                                cin >> nhietdo[sothutu];
                            }
                        do 
                        {
                            cout << "Mời bạn nhập nhiệt độ muốn thay thế khi nhiệt độ dưới 20 độ C là: ";
                            cin >> nhietdoX;
                            if (nhietdoX <= 0)
                                {
                                    cout << "Nhiệt độ thay thế phải lớn hơn 0, vui lòng nhập lại" << endl;
                                }
                        }while (nhietdoX <= 0);
                        cout << "=========================================================================================" << endl;
                        if (nhietdo[sothutu] >= 0)
                            {
                                for (sothutu = 1; sothutu <= songay; sothutu++)
                                    {
                                        if (nhietdo[sothutu] > 30)
                                            {
                                                dem1 = dem1 + 1;
                                            }
                                    }
                                cout << "Số ngày có nhiệt độ trên 30 độ C là: " << dem1 << endl;
                                cout << "=========================================================================================" << endl;
                                cout << "Các ngày có nhiệt độ dưới 20 độ C là: ";
                                for (sothutu = 1; sothutu <= songay; sothutu++)
                                    {
                                        if (nhietdo[sothutu] < 20)
                                            {
                                                cout << sothutu << " ";
                                            }
                                    }
                                cout << endl;
                                cout << "=========================================================================================" << endl;
                                cout << "Dãy số sau khi thay thế là: ";
                                for (sothutu = 1; sothutu <= songay; sothutu++)
                                    {
                                        if (nhietdo[sothutu] < 20)
                                            {
                                                nhietdo[sothutu] = nhietdoX;
                                            }
                                        cout << nhietdo[sothutu] << " ";
                                    }
                                cout << endl;
                                cout << "=========================================================================================" << endl;
                            }
                        else if (nhietdo[sothutu] < 0)
                            {
                                cout << "Nhiệt độ phải lớn hơn hoặc bằng 0, vui lòng nhập lại" << endl;
                            }
                    }while (nhietdo[sothutu] < 0);
                }
            else 
                {
                    cout << "Số ngày khảo sát phải lớn hơn 0, vui lòng nhập lại" << endl;
                }
        }while (songay <= 0);
        system ("pause");
        return 0;
    }