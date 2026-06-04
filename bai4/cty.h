#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <climits>
#define ll long long
using namespace std;

class nv {
    protected:
        string maNV;
        string hoTen;
        int tuoi;
        string sdt;
        string email;
        ll luongCB;
    public:
        void nhap();
        virtual void xuat() = 0;
        virtual ll luong() = 0;
        ll getLuongCB();
};
class lt : public nv {
    private:
        double overTime;
    public:
        void nhap();
        void xuat();
        ll luong();
};
class kc : public nv{
    private:
        int soLoi;
    public:
        void nhap();
        void xuat();
        ll luong();  
};
class qly{
    private:
        int n;
        vector<nv*> ds;
        vector<nv*> dslt;
        vector<nv*> dskc;
    public:
        ~qly();
        void nhapds();
        void xuatds();
        void ltbMin();
        void luongMax();
        void luongMin();
        void ltMax();
        void kcMin();
};