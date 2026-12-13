#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        int gioihanhang, gioihancot;
        int thutuhang, thutucot;
        double matran1[21][21];
        do 
        {
            cout << "Mời bạn nhập giới hạn của hàng là: ";
            cin >> gioihanhang;
            cout << "Mời bạn nhập giới hạn của cột là: ";
            cin >> gioihancot;
            if (gioihanhang > 0 && gioihancot > 0)
                {
                    for (thutuhang = 0; thutuhang <= gioihanhang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihancot - 1; thutucot++)
                                {
                                    cout << "Phần tử hàng " << thutuhang + 1 << " cột " << thutucot + 1 << " là: ";
                                    cin >> matran1[thutuhang][thutucot];
                                }
                        }
                    cout << endl;
                    system ("cls");
                    cout << "Ma trận vừa nhập là: " << endl;
                    for (thutuhang = 0; thutuhang <= gioihanhang - 1; thutuhang++)
                        {
                            for (thutucot = 0; thutucot <= gioihancot - 1; thutucot++)
                                {
                                    cout << setw (5) << matran1[thutuhang][thutucot] << " ";
                                }
                            cout << endl;
                        }
                    // CỘT CÓ TỔNG LỚN NHẤT
                    long long tongmax;
                    int cotmax;
                    long long tongcot;
                    tongcot = 0;
                    tongmax = 0;
                    cotmax = 0;
                    for (thutuhang = 0; thutuhang <= gioihanhang - 1; thutuhang++)
                        {
                            tongmax += matran1[thutuhang][0];
                        }
                    for (thutucot = 1; thutucot <= gioihancot; thutucot++)
                        {
                            for (thutuhang = 1; thutuhang <= gioihanhang; thutuhang++)
                                {
                                    tongcot += matran1[thutuhang][thutucot];
                                }
                            if (tongcot > tongmax) 
                                {
                                    tongmax = tongcot;
                                    cotmax = thutucot;
                                }
                        }
                    cout << "Cột có tổng lớn nhất là: " << cotmax + 1 << " (tổng = " << tongmax << ")" << endl;
                    // IN MA TRẬN KẾT QUẢ SAU KHI SẮP XẾP TỪNG HÀNG
                    int x, y;
                    for (thutuhang = 0; thutuhang < gioihanhang; thutuhang++)
                        {
                            for (x = 0; x < gioihancot - 1; x++)
                            {
                                for (y = 0; y < gioihancot; y++)
                                    {
                                        if(matran1[thutuhang][y] > matran1[thutuhang][y+1])
                                            {
                                                int temp = matran1[thutuhang][y];
                                                matran1[thutuhang][y] = matran1[thutuhang][y+1];
                                                matran1[thutuhang][y+1] = temp;
                                            }
                                    }
                            }
                        }
                    cout << "Ma trận sau khi sắp xếp là: " << endl;
                    for (thutuhang = 0; thutuhang < gioihanhang; thutuhang++)
                        {
                            for (thutucot = 0; thutucot < gioihancot; thutucot++)
                                {
                                    cout << setw(5) << matran1[thutuhang][thutucot] << " ";
                                }
                            cout << endl;
                        }
                }
            else 
                {
                    cout << "Giới hạn hàng và giới hạn cột phải lớn hơn 0, vui lòng nhập lại" << endl;
                }
        }while (gioihanhang <= 0 || gioihancot <= 0);
        system ("pause");
        return 0;
    }