#include <iostream>
#include <iomanip>
#include <windows.h>
#include <cmath>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int tu[10], mau[10];
        long long tongtu, tongmau, tichtu, tichmau;
        tongtu = 0;
        tongmau = 1;
        tichtu = 1;
        tichmau = 1;
        int sothutu;
        int sophantu;
        double phanso;
        do 
        {
            cout << "Mời bạn nhập số phần tử phân số của dãy là: ";
            cin >> sophantu;
            if (sophantu >= 1 && sophantu <= 10)
                {
                        for (sothutu = 0; sothutu < sophantu; sothutu++)
                            {
                                do 
                                {
                                    cout << "Mời bạn nhập phần tử phân số thứ " << sothutu + 1 << " là: " << endl;
                                    cout << "Phần tử trên tử số là: ";
                                    cin >> tu[sothutu];
                                    cout << "Phần tử trên mẫu số là: ";
                                    cin >> mau[sothutu];  
                                    system ("cls");                         
                                    if (mau[sothutu] == 0)
                                        {
                                            cout << "Mẫu số phải lớn hơn 0, vui lòng nhập lại" << endl;
                                        }
                                }while (mau[sothutu] == 0);
                        }
                        system ("cls");
                        cout << "Phân tử phân số là: " << endl;
                        for (sothutu = 0; sothutu <sophantu; sothutu++)
                            {
                                cout << setw(5) << tu[sothutu] << "/" << mau[sothutu];
                            }
                        cout << endl;
                        for (sothutu = 0; sothutu < sophantu; sothutu++)
                            {
                                tongtu = tongtu*mau[sothutu] + tu[sothutu]*tongmau;
                                tongmau = tongmau*mau[sothutu];
                                tichtu = tichtu*tu[sothutu];
                                tichmau = tichmau*mau[sothutu];
                            }
                        cout << "=============================================================================" << endl;
                        cout << "Tông của phân số là: " << tongtu << "/" << tongmau << endl;
                        cout << "Tích của phân số là: " << tichtu << "/" << tichmau << endl;
                }
            else 
                {
                    cout << "Nhập sai số phần tử, vui lòng nhập lại" << endl;
                }
        }while (sophantu < 1 || sophantu > 10);
        system ("pause");
        return 0;
    }