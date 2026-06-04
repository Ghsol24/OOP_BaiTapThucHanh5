#include "nhanVien.h"
bool nv::nshl(string s) {
    if (s.length() != 10) return false;
    if (s[2] != '/' || s[5] != '/') return false;
    for (size_t i = 0; i < s.length(); i++) {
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

void nv::nhap() {
    cout << "Nhap ho va ten cua nhan vien: ";
    getline(cin, hoTen);
    do {
        cout << "Nhap ngay sinh (dd/mm/yyyy): ";
        cin >> ngaySinh;
        if (!nshl(ngaySinh)) {
            cout << "Ngay sinh khong hop le! Nhap lai.\n";
        }
    } while (!nshl(ngaySinh));
    cin.ignore();
}

void nv::xuat() {
    cout << "Họ và tên: " << hoTen << "\n";
    cout << "Ngày tháng năm sinh: " << ngaySinh << "\n";
    cout << "Lương của nhân viên là: " << this->tinhLuong() << "\n"; 
}

string nv::getNgaySinh() {
    return ngaySinh;
}
void vp::nhap() {
    nv::nhap();
    cout << "Nhập số ngày làm việc của nhân viên văn phòng: ";
    cin >> soNgayWork;
    cin.ignore(); 
}

ll vp::tinhLuong() { 
    return soNgayWork * 100000;
}
void sx::nhap() {
    nv::nhap();
    cout << "Nhập lương cơ bản của nhân viên sản xuất: ";
    cin >> luongCB;
    cout << "Nhập số sản phẩm mà nhân viên đã gia công: ";
    cin >> soSP;
    cin.ignore();
}

ll sx::tinhLuong() {
    return luongCB + (soSP * 5000);
}
void qLy::nhapds() {
    int n; 
    cout << "Nhập số lượng nhân viên: ";
    cin >> n;
    while (n != 0) {
        n--;
        cout << "    Chọn loại nhân viên: \n";
        cout << "    1. Nhân viên sản xuất\n";
        cout << "    2. Nhân viên văn phòng\n";
        int m; cin >> m;
        cin.ignore();
        if (m == 1) {
            nv* x = new sx();
            x->nhap();
            ds.push_back(x);
            nvsx.push_back(x);
        } else if (m == 2) {
            nv* x = new vp();
            x->nhap();
            ds.push_back(x);
            nvvp.push_back(x);
        } else {
            cout << " Vui lòng chọn 1 hoặc 2\n";
            n++;
        }
    }
}
void qLy::xuatds() {
    for (size_t i = 0; i < ds.size(); i++) {
        ds[i]->xuat();
        cout << "---------------------\n";
    }
}
ll qLy::sumLuong() {
    ll sum = 0;
    for (size_t i = 0; i < ds.size(); i++) {
        sum += ds[i]->tinhLuong();
    }
    return sum;
}

void qLy::minLuongsx() {
    if (nvsx.empty()) {
        cout << "Không có nhân viên sản xuất!\n";
        return;
    }
    int tg = 0;
    ll minLuong = LLONG_MAX;
    for (size_t i = 0; i < nvsx.size(); i++) {
        if (nvsx[i]->tinhLuong() < minLuong) {
            minLuong = nvsx[i]->tinhLuong();
            tg = i;
        }
    }
    cout << "Nhan vien san xuat co luong thap nhat:\n";
    nvsx[tg]->xuat();
}

void qLy::maxTuoivp() {
    if (nvvp.empty()) {
        cout << "Không có nhân viên văn phòng!\n";
        return;
    }
    int vt = 0;
    for (size_t i = 1; i < nvvp.size(); i++) {
        string a = nvvp[i]->getNgaySinh();
        string b = nvvp[vt]->getNgaySinh();
        int nam1 = stoi(a.substr(6,4));
        int nam2 = stoi(b.substr(6,4));
        int thang1 = stoi(a.substr(3,2));
        int thang2 = stoi(b.substr(3,2));
        int ngay1 = stoi(a.substr(0,2));
        int ngay2 = stoi(b.substr(0,2));
        if (nam1 < nam2 ||
           (nam1 == nam2 && thang1 < thang2) ||
           (nam1 == nam2 && thang1 == thang2 && ngay1 < ngay2)) {
            vt = i;
        }
    }
    cout << "Nhan vien van phong lon tuoi nhat:\n";
    nvvp[vt]->xuat();
}
qLy::~qLy() {
    for (size_t i = 0; i < ds.size(); i++) {
        delete ds[i];
    }
    ds.clear();
    nvsx.clear();
    nvvp.clear(); 
}