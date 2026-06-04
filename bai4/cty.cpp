#include "cty.h"

void nv::nhap(){
    cout<<"Nhập mã nhân viên: \n";
    cin >> maNV;
    cin.ignore();
    cout<<"Nhập họ và tên: \n";
    getline(cin, hoTen);
    cout <<"Nhập tuổi: \n";
    cin >> tuoi;
    cout<<"Nhập số điện thoại: \n";
    cin>>sdt;
    cout <<"Nhập email: \n";
    cin >> email;
    cout<<"Nhập lương cơ bản: \n";
    cin >> luongCB;
    cin.ignore();
}
void nv::xuat(){
    cout<<"Mã nhân viên: " << maNV <<"\n";
    cout<<"Họ và tên: " << hoTen <<"\n";
    cout<<"Độ tuổi: " << tuoi <<"\n";
    cout<<"Số điện thoại: " << sdt <<"\n";
    cout<<"Email: " << email <<"\n";
    cout<<"Lương cơ bản: " << luongCB <<"\n";
}
ll nv::getLuongCB(){
    return luongCB;
}
void lt::nhap(){
    nv::nhap();
    cout<<"Nhập số giờ overtime: \n";
    cin>>overTime;
    cin.ignore();
}
void lt::xuat(){
    nv::xuat();
    cout<<"Số giờ overtime: " << overTime <<"\n";
    cout<<"Lương thực nhận: " << luong() <<"\n";
}
ll lt::luong(){
    return getLuongCB() + (ll)(overTime * 200000);
}
void kc::nhap(){
    nv::nhap();
    cout<<"Nhập số lượng lỗi đã phát hiện: \n";
    cin>>soLoi;
    cin.ignore();
}
void kc::xuat(){
    nv::xuat();
    cout<<"Số lỗi phát hiện: " << soLoi <<"\n";
    cout<<"Lương thực nhận: " << luong() <<"\n";
}
ll kc::luong(){
    return getLuongCB() + soLoi * 50000;
}
void qly::nhapds(){
    cout<<"Nhập số lượng nhân viên được nhập vào: \n";
    int n; cin>>n;
    for (int i = 0 ; i < n ; i++){
        cout<<"Vui lòng chọn: \n";
        cout<<"1: Lập trình viên \n";
        cout<<"2: Kiểm chứng viên \n";
        int m; cin>>m;
        if (m == 1){
            nv* x = new lt();
            x->nhap();
            ds.push_back(x);
            dslt.push_back(x);
        } else if (m==2){
            nv* x = new kc();
            x->nhap();
            ds.push_back(x);
            dskc.push_back(x);
        }
    }
}

void qly::xuatds(){
    cout<<"===== Danh sách nhân viên =====\n";
    for (int i = 0 ; i < ds.size(); i++){
        ds[i]->xuat();
        cout<<"-------------------------------\n";
    }
}

// c. Xuất NV có lương thấp hơn lương trung bình
void qly::ltbMin(){
    if (ds.empty()) return;
    ll tong = 0;
    for (int i = 0; i < ds.size(); i++){
        tong += ds[i]->luong();
    }
    double ltb = (double)tong / ds.size();
    cout<<"===== Lương trung bình: " << fixed << setprecision(0) << ltb << " =====\n";
    cout<<"===== Danh sách nhân viên có lương thấp hơn trung bình =====\n";
    for (int i = 0; i < ds.size(); i++){
        if (ds[i]->luong() < ltb){
            ds[i]->xuat();
            cout<<"-------------------------------\n";
        }
    }
}

// d. Xuất NV có lương cao nhất
void qly::luongMax(){
    if (ds.empty()) return;
    ll maxLuong = 0;
    for (int i = 0; i < ds.size(); i++){
        if (ds[i]->luong() > maxLuong){
            maxLuong = ds[i]->luong();
        }
    }
    cout<<"===== Nhân viên có lương cao nhất =====\n";
    for (int i = 0; i < ds.size(); i++){
        if (ds[i]->luong() == maxLuong){
            ds[i]->xuat();
            cout<<"-------------------------------\n";
        }
    }
}

// e. Xuất NV có lương thấp nhất
void qly::luongMin(){
    if (ds.empty()) return;
    ll minLuong = LLONG_MAX;
    for (int i = 0; i < ds.size(); i++){
        if (ds[i]->luong() < minLuong){
            minLuong = ds[i]->luong();
        }
    }
    cout<<"===== Nhân viên có lương thấp nhất =====\n";
    for (int i = 0; i < ds.size(); i++){
        if (ds[i]->luong() == minLuong){
            ds[i]->xuat();
            cout<<"-------------------------------\n";
        }
    }
}

// f. Xuất lập trình viên có lương cao nhất
void qly::ltMax(){
    if (dslt.empty()) return;
    ll maxLuong = 0;
    for (int i = 0; i < dslt.size(); i++){
        if (dslt[i]->luong() > maxLuong){
            maxLuong = dslt[i]->luong();
        }
    }
    cout<<"===== Lập trình viên có lương cao nhất =====\n";
    for (int i = 0; i < dslt.size(); i++){
        if (dslt[i]->luong() == maxLuong){
            dslt[i]->xuat();
            cout<<"-------------------------------\n";
        }
    }
}

// g. Xuất kiểm chứng viên có lương thấp nhất
void qly::kcMin(){
    if (dskc.empty()) return;
    ll minLuong = LLONG_MAX;
    for (int i = 0; i < dskc.size(); i++){
        if (dskc[i]->luong() < minLuong){
            minLuong = dskc[i]->luong();
        }
    }
    cout<<"===== Kiểm chứng viên có lương thấp nhất =====\n";
    for (int i = 0; i < dskc.size(); i++){
        if (dskc[i]->luong() == minLuong){
            dskc[i]->xuat();
            cout<<"-------------------------------\n";
        }
    }
}

qly::~qly(){
    for (int i = 0; i < ds.size(); i++){
        delete ds[i];
    }
    ds.clear();
}