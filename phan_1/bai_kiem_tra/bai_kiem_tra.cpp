#include <iostream>
#include <windows.h>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int gioihanso;
        int demduong = 0, demam = 0, dem0 = 0;
        int LN;
        int i;
        int nhapso[21];
        do 
        {
            cout << "Vui lòng nhập số giới hạn là [1,20]: ";
            cin >> gioihanso;
            cout << "======================================================================================" << endl;
            if (gioihanso >= 1 && gioihanso <= 20)
                {
                    for (i = 1; i <= gioihanso; i++)
                        {
                            cout << "Mời bạn nhập số nguyên thứ " << i << " là: ";
                            cin >> nhapso[i];
                        }
                    cout << "======================================================================================" << endl;
                    // ĐẾM SỐ DƯƠNG, ÂM, =0
                    for (i = 1; i <= gioihanso; i++)    
                        {
                            if (nhapso[i] > 0)
                                {
                                    demduong++;
                                }
                            else if (nhapso[i] < 0)
                                {
                                    demam++;
                                }
                            else if (nhapso[i] == 0)
                                {
                                    dem0++;
                                }
                        }
                    cout << "Số dương có " << demduong << " số, số âm có " << demam << " số, và số =0 có " << dem0 << endl;
                    cout << "======================================================================================" << endl;
                    // IN RA SỐ LỚN NHẤT - NHỎ NHẤT
                    double LN = nhapso[1], NN = nhapso[1];
                    for (i = 2; i <= gioihanso; i++)
                        {
                            if (nhapso[i] > LN)
                                {
                                    LN = nhapso[i];
                                }
                            if (nhapso[i] < NN)
                                {
                                    NN = nhapso[i];
                                }
                        }
                    cout << "Số lớn nhất của dãy số là: " << LN << endl;
                    cout << "Số nhỏ nhất của dãy số là: " << NN << endl;
                    cout << "======================================================================================" << endl;
                    //TỔNG CHẴN - LẺ
                    long long tongchan = 0, tongle = 0;
                    for (i = 1; i <= gioihanso; i++)
                        {
                            if (nhapso[i] % 2 == 0)
                                {
                                    tongchan += nhapso[i];
                                }
                            if (nhapso[i] % 2 != 0)
                                {
                                    tongle += nhapso[i];
                                }
                        }
                    cout << "Tổng số chẵn là: " << tongchan << endl;
                    cout << "Tổng số lẻ là: " << tongle << endl;
                }
            else
                cout << "Không làm theo đúng yêu cầu, vui lòng nhập lại" << endl;
        }while (gioihanso < 1 || gioihanso > 20);
        system ("pause");
        return 0;
    }