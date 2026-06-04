#pragma once
#include <iostream>
#include <vector>
#include <string>
#define db double
using namespace std;
class sv{
    protected:
        string mssv;
        string hoTen;
        string diaChi;
        int tongTC;
        db diemTB;
    public:
        void nhap();
        virtual void xuat() = 0;
        virtual bool xetTN() = 0;
        int getTongTC();
        db getDiemTB();
};
class cd : public sv {
    private:
        db diemTN;
    public:
        void nhap() ;
        void xuat() ;
        bool xetTN();
};
class dh : public sv {
    private:
        string tenLV;
        db diemLV;
    public:
        void nhap();
        void xuat();
        bool xetTN();
};
class qly {
    private:
        int n;
        vector<sv*> ds;
        vector<sv*> dscd;
        vector<sv*> dsdh;
        vector<sv*> dsTN;
        vector<sv*>dskTN;
        vector<sv*> cdkTN;
        vector<sv*> dhkTN;
    public:
        ~qly();
        void nhapds();
        void xuatds();
        void qlyds();
        void dhdtbMax();
        void cddtbMax();
        void svkhTotNghiep();
};