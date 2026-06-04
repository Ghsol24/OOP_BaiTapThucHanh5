#include "nhanVien.h"

int main() {
    system("cls"); 
    qLy congTy;
    cout << "=== NHAP DANH SACH NHAN VIEN ===\n";
    congTy.nhapds();
    cout << "\n=== XUAT DANH SACH NHAN VIEN ===\n";
    congTy.xuatds();
    cout << "\nTong luong cong ty phai tra: " << congTy.sumLuong() << " VND\n";
    cout << "---------------------\n";
    congTy.minLuongsx();
    cout << "---------------------\n";
    congTy.maxTuoivp();
    cout << "---------------------\n";
    return 0;
}