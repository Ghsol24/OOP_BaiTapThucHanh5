#ifndef GD_H
#define GD_H

#include <iostream>
#include <vector>
#include <string>
#include <climits>
#include <cctype>
#define ll long long
using namespace std;

class gd{
    protected:
        string magd;
        string ngaygd;
        ll donGia;
        ll dienTich;
        bool nshl(string s) {
            if (s.length() != 10) return false;
            if (s[2] != '/' || s[5] != '/') return false;
            for (int i = 0; i < s.length(); i++) {
                if (i == 2 || i == 5) continue;
                if (!isdigit(s[i])) return false;
            }
            int ngay = stoi(s.substr(0, 2));
            int thang = stoi(s.substr(3, 2));
            int nam = stoi(s.substr(6, 4));
            if (thang < 1 || thang > 12) return false;
            int ngayTrongThang[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
            if ((nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0)) {
                ngayTrongThang[2] = 29;
            }
            if (ngay < 1 || ngay > ngayTrongThang[thang]) return false;
            return true;
        }
    public:
        void nhap();
        virtual void xuat();
        string getngaygd();
        ll getDonGia();
        ll getDienTich();
        virtual ll tinhTien() = 0;
        virtual ~gd(){}
};

class gdd : public gd {
    private:
        string loaiDat;
    public:
        void nhap();
        ll tinhTien() override;
        void xuat();
};

class gdnp : public gd {
    private:
        string loaiNha;
        string diaChi;
    public:
        void nhap();
        ll tinhTien() override;
        void xuat();
};

class gdchcc : public gd {
    private:
        string maCan;
        int viTriTang;
    public:
        void nhap();
        ll tinhTien() override;
        void xuat();
};

class qly {
    private:
        int n;
        vector<gd*> ds;
        vector<gd*> dsDat;
        vector<gd*> dsPho;
        vector<gd*> dsCanHo;
    public:
        void nhapds();
        void xuatsl();
        ll tien();
        ll phoMax();
        void xuatds12();
        ~qly();
};

#endif