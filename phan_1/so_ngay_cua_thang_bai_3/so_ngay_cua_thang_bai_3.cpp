#include <iostream>
#include <windows.h>
#include <iomanip>
using namespace std;
int main ()
    {
        int thang, nam;
        SetConsoleOutputCP(CP_UTF8);
        cout << "=== Bài toán số ngày của tháng ===" << endl;
        cout << "Mời bạn nhập tháng là: ";
        cin >> thang;
        cout << "Mời bạn nhập năm là: ";
        cin >> nam;
        if (thang >= 1 && thang <= 12)
            {
                if (nam % 400 == 0)
                    {
                        if (thang == 1, 3, 5, 7, 8, 10, 12)
                            {
                                cout << "Tháng " << thang << " năm " << nam << " có 31 ngày" << endl;
                            }
                        else if (thang == 4, 6, 9, 11)
                            {
                                cout << "Tháng " << thang << " năm " << nam << " có 30 ngày" << endl;
                            }
                        else if (thang == 2)
                            {
                                cout << "Tháng " << thang << " năm " << nam << " có 29 ngày" << endl;
                            }
                    }
                else 
                    {
                        if (thang == 1, 3, 5, 7, 8, 10, 12)
                            {
                                cout << "Tháng " << thang << " năm " << nam << " có 31 ngày" << endl;
                            }
                        else if (thang == 4, 6, 9, 11)
                            {
                                cout << "Tháng " << thang << " năm " << nam << " có 30 ngày" << endl;
                            }
                        else if (thang == 2)
                            {
                                cout << "Tháng " << thang << " năm " << nam << " có 28 ngày" << endl;
                            }
                    }
            }
        else 
        cout << "Tháng không hợp lệ" << endl;
        system ("pause");
        return 0;
    }