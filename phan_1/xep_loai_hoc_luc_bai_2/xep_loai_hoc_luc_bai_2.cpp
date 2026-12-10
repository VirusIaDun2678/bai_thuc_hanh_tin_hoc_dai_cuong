#include <iostream>
#include <windows.h>
using namespace std;
int main()
    {
        double diem;
        SetConsoleOutputCP(CP_UTF8);
        cout << "=== Bài toán xếp loại học lực ===" << endl;
        do 
        {
            cout << "Mời bạn nhập điểm trung bình là: ";
            cin >> diem;
            if (diem >= 0 && diem <= 10)
                {
                    if (diem >= 0 && diem < 4)
                        {
                            cout << "Xếp loại học lực: kém" << endl;
                        }
                    else if (diem >= 4 && diem < 5.5)
                        {
                            cout << "Xếp loại học lực: yếu" << endl;
                        }
                    else if (diem >= 5.5 && diem < 7)
                        {
                            cout << "Xếp loại học lực: trung bình" << endl;
                        }
                    else if (diem >= 7 && diem < 8.5)
                        {
                            cout << "Xếp loại học lực: khá" << endl;
                        }
                    else if (diem >= 8.5 && diem <= 10)
                        {
                            cout << "Xếp loại học lực: giỏi" << endl;
                        }
                }
            else
                cout << "Nhập sai điểm, vui lòng nhập lại" << endl;
        }while (diem < 0 || diem > 10);
        system ("pause");
        return 0;
    }