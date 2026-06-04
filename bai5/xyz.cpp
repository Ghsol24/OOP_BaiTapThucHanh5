#include "xyz.h"
void kh::nhapFile(ifstream &f){
    getline(f, tenKH);
    f >> soLuong;
    f >> donGia;
    f.ignore();
}
string kh::getTen(){
    return tenKH;
}
// ===== KHÁCH HÀNG LOẠI A =====
void khA::nhapFile(ifstream &f){
    kh::nhapFile(f);
}
void khA::xuat(){
    cout << "Khach hang A: " << tenKH << "\n";
    cout << "So luong: " << soLuong << " | Don gia: " << donGia << "\n";
    cout << "So tien phai tra: " << tinhTien() << "\n";
}
void khA::xuatFile(ofstream &f){
    f << tenKH << "\n";
    f << tinhTien() << "\n";
}
db khA::tinhTien(){
    // Tien = SL * don gia + VAT 10%
    return soLuong * donGia * 1.1;
}

// ===== KHÁCH HÀNG LOẠI B =====
void khB::nhapFile(ifstream &f){
    kh::nhapFile(f);
    f >> soNamThanThiet;
    f.ignore();
}
void khB::xuat(){
    cout << "Khach hang B: " << tenKH << "\n";
    cout << "So luong: " << soLuong << " | Don gia: " << donGia << "\n";
    cout << "So nam than thiet: " << soNamThanThiet << "\n";
    cout << "So tien phai tra: " << tinhTien() << "\n";
}
void khB::xuatFile(ofstream &f){
    f << tenKH << "\n";
    f << tinhTien() << "\n";
}
db khB::tinhTien(){
    db phanTramKM = soNamThanThiet * 0.05;
    if (phanTramKM > 0.5) phanTramKM = 0.5;
    return soLuong * donGia * (1.0 - phanTramKM) * 1.1;
}
// ===== KHÁCH HÀNG LOẠI C =====
void khC::nhapFile(ifstream &f){
    kh::nhapFile(f);
}
void khC::xuat(){
    cout << "Khach hang C: " << tenKH << "\n";
    cout << "So luong: " << soLuong << " | Don gia: " << donGia << "\n";
    cout << "So tien phai tra: " << tinhTien() << "\n";
}
void khC::xuatFile(ofstream &f){
    f << tenKH << "\n";
    f << tinhTien() << "\n";
}
db khC::tinhTien(){
    // Tien = SL * don gia * 50% + VAT 10%
    return soLuong * donGia * 0.5 * 1.1;
}
void qly::nhapFile(){
    ifstream f("XYZ.INP");
    if (!f.is_open()){
        cout << "Khong mo duoc file XYZ.INP!\n";
        return;
    }
    f >> x >> y >> z;
    f.ignore();
    // Đọc x khách hàng loại A
    for (int i = 0; i < x; i++){
        kh* kh_ = new khA();
        kh_->nhapFile(f);
        ds.push_back(kh_);
        dsA.push_back(kh_);
    }
    // Đọc y khách hàng loại B
    for (int i = 0; i < y; i++){
        kh* kh_ = new khB();
        kh_->nhapFile(f);
        ds.push_back(kh_);
        dsB.push_back(kh_);
    }
    // Đọc z khách hàng loại C
    for (int i = 0; i < z; i++){
        kh* kh_ = new khC();
        kh_->nhapFile(f);
        ds.push_back(kh_);
        dsC.push_back(kh_);
    }
    f.close();
    cout << "Doc file thanh cong!\n";
}
void qly::xuatFile(){
    ofstream f("XYZ.OUT");
    if (!f.is_open()){
        cout << "Khong mo duoc file XYZ.OUT!\n";
        return;
    }
    f << x << " " << y << " " << z << "\n";
    // Xuất từng khách hàng ra file
    for (int i = 0; i < ds.size(); i++){
        ds[i]->xuatFile(f);
    }
    // Tính tổng tiền công ty thu được
    db tong = 0;
    for (int i = 0; i < ds.size(); i++){
        tong += ds[i]->tinhTien();
    }
    f << tong << "\n";
    f.close();
    // In ra màn hình để kiểm tra
    cout << "===== Danh sach khach hang =====\n";
    for (int i = 0; i < ds.size(); i++){
        ds[i]->xuat();
        cout << "-------------------------------\n";
    }
    cout << "Tong so tien cong ty thu duoc: " << tong << "\n";
    cout << "Xuat file XYZ.OUT thanh cong!\n";
}
qly::~qly(){
    for (int i = 0; i < ds.size(); i++){
        delete ds[i];
    }
    ds.clear();
}