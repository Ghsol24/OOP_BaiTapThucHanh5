#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#define db double
using namespace std;

class kh {
    protected:
        string tenKH;
        db soLuong;
        db donGia;
    public:
        void nhap();
        virtual void nhapFile(ifstream &f);
        virtual void xuat() = 0;
        virtual void xuatFile(ofstream &f) = 0;
        virtual db tinhTien() = 0;
        string getTen();
};

class khA : public kh {
    public:
        void nhap();
        void nhapFile(ifstream &f);
        void xuat();
        void xuatFile(ofstream &f);
        db tinhTien();
};

class khB : public kh {
    private:
        int soNamThanThiet;
    public:
        void nhap();
        void nhapFile(ifstream &f);
        void xuat();
        void xuatFile(ofstream &f);
        db tinhTien();
};

class khC : public kh {
    public:
        void nhap();
        void nhapFile(ifstream &f);
        void xuat();
        void xuatFile(ofstream &f);
        db tinhTien();
};

class qly {
    private:
        int x, y, z;
        vector<kh*> ds;
        vector<kh*> dsA;
        vector<kh*> dsB;
        vector<kh*> dsC;
    public:
        ~qly();
        void nhapFile();
        void xuatFile();
};