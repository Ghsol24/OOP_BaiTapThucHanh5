#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <vector>
#include <string>
#include <climits>

#define ll long long
using namespace std;
class nv {
    protected:
        string hoTen;
        string ngaySinh;
        ll luong;
        bool nshl(string s);
    public:
        virtual void nhap();
        virtual void xuat();
        string getNgaySinh();
        virtual ll tinhLuong() = 0; 
        virtual ~nv() {}
};

class vp : public nv {
    private:
        int soNgayWork;
    public:
        void nhap() override;
        ll tinhLuong() override;
};

class sx : public nv {
    private:
        ll luongCB;
        int soSP;
    public:
        void nhap() override;
        ll tinhLuong() override;
};

class qLy {
    private:
        vector<nv*> ds;
        vector<nv*> nvsx;
        vector<nv*> nvvp;
    public:
        void nhapds();
        void xuatds();
        ll sumLuong();
        void minLuongsx();
        void maxTuoivp();
        ~qLy();
};

#endif