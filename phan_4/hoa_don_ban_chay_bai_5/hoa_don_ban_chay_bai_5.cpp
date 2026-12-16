#include <iostream>
#include <iomanip>
#include <windows.h>
#include <string>
using namespace std;
int main ()
    {
        SetConsoleOutputCP(CP_UTF8);
        string ten[50];
        string tenmoi;
        int soluonghang[50];
        int soluonghangmoi;
        long long dongia[50];
        long long dongiamoi;
        long long tienmoi;
        int sothutu;
        int sothutumoi;
        int somathang;
        double tongtien;
        long long thanhtien[50];
        tongtien = 0;
        do 
        {
            cout << "Mời bạn nhập số mặt hàng [1;50] là: ";
            cin >> somathang;
            if (somathang >= 1 && somathang <= 50)
                {
                    for (sothutu = 0; sothutu <= somathang - 1; sothutu++)
                        {
                            cout << "Nhập mặt hàng thứ " << sothutu + 1 << " là: " << endl;
                            cout << "Mặt hàng: ";
                            cin.ignore();
                            getline(cin, ten[sothutu]);
                            cout << "Số lượng mặt hàng: ";
                            cin >> soluonghang[sothutu];
                            cout << "Đơn giá mặt hàng: ";
                            cin >> dongia[sothutu];
                        }
                    system ("cls");
                    cout << "Danh sách mặt hàng là: " << endl;
                    for (sothutu = 0; sothutu <= somathang - 1; sothutu++)
                        {
                            cout << "Mặt hàng " << sothutu + 1 << " là: ";
                            cout << ten[sothutu] << " " << soluonghang[sothutu] << " " << dongia[sothutu] << endl;
                        }
                    cout << "==========================================================================================" << endl;
                    for (sothutu = 0; sothutu <= somathang - 1; sothutu++)
                        {
                            thanhtien[sothutu] = dongia[sothutu] * soluonghang[sothutu];
                            tongtien += thanhtien[sothutu];
                        }
                    // SẮP XẾP CÁC MẢNG SONG SONG GIẢM DẦN THEO THÀNH TIỀN
                    for (sothutu = 0; sothutu <= somathang - 1; sothutu++)
                        {
                            for (sothutumoi = sothutu + 1; sothutumoi < somathang; sothutumoi++)
                                {
                                    if (thanhtien[sothutu] < thanhtien[sothutumoi])   
                                        {
                                            // ĐỔI CHỖ THÀNH TIỀN
                                            tienmoi = thanhtien[sothutu];
                                            thanhtien[sothutu] = thanhtien[sothutumoi];
                                            thanhtien[sothutumoi] = tienmoi;
                                            // ĐỔI CHỖ TÊN HÀNG
                                            tenmoi = ten[sothutu];
                                            ten[sothutu] = ten[sothutumoi];
                                            ten[sothutumoi] = tenmoi;
                                            // ĐỔI CHỖ SỐ LƯỢNG
                                            soluonghangmoi = soluonghang[sothutu];
                                            soluonghang[sothutu] = soluonghang[sothutumoi];
                                            soluonghang[sothutumoi] = soluonghangmoi;
                                            // ĐỔI CHỖ ĐƠN GIÁ
                                            dongiamoi = dongia[sothutu];
                                            dongia[sothutu] = dongia[sothutumoi];
                                            dongia[sothutumoi] = dongiamoi;
                                        }
                                }
                        }
                    // TÍNH TIỀN GIẢM GIÁ
                    long long giamgia;
                    long long phaitra;
                    phaitra = 0;
                    giamgia = 0;
                    if (tongtien >= 1000000)
                        {
                            giamgia = tongtien / 10;
                        }
                    phaitra = tongtien - giamgia;
                    cout << "HOÁ ĐƠN" << endl;
                    for (sothutu = 0; sothutu <= somathang - 1; sothutu++)
                        {
                            cout << sothutu + 1 << ". " << ten[sothutu] << " x" << soluonghang[sothutu] << " = " << thanhtien[sothutu] << endl;
                        }
                    cout << "==========================================================================================" << endl;
                    cout << "Tổng cộng: " << tongtien << endl;
                    cout << "Phải trả: " << phaitra << endl;
                }
            else 
                {
                    cout << "Nhập sai số mặt hàng, vui lòng nhập lại" << endl;
                }
        }while (somathang < 1 || somathang > 50);
        system ("pause");
        return 0;
    }