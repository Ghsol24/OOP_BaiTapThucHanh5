#include "gd.h"

// ===== class gd =====
void gd::nhap(){
    cout <<"Nhập mã giao dịch: \n";
    cin.ignore();
    getline(cin, magd);
    do {
        cout << "Nhập ngày thực hiện giao dịch (dd/mm/yyyy): ";
        cin >> ngaygd;
        if (!nshl(ngaygd)) {
            cout << "Ngày giao dịch không hợp lệ! nhập lại.\n";
        }
    } while (!nshl(ngaygd));
    cin.ignore();
    cout <<"Nhập đơn giá : \n";
    cin >> donGia;
    cout <<"Nhập diện tích: \n";
    cin >> dienTich;
}
void gd::xuat(){
    cout <<"Mã giao dịch: " << magd << "\n";
    cout <<"Ngày tháng năm thực hiện: " << ngaygd <<"\n";
    cout <<"Đơn giá: " << donGia <<"\n";
    cout <<"Diện tích: " << dienTich << "\n";
}
string gd::getngaygd(){ return ngaygd; }
ll gd::getDonGia(){ return donGia; }
ll gd::getDienTich(){ return dienTich; }

// ===== class gdd =====
void gdd::nhap() {
    gd::nhap();
    cout <<"Nhập loại đất: Chọn A, B hoặc C\n";
    cin>>loaiDat;
    for ( int i = 0 ; i < loaiDat.length(); i++){
        loaiDat[i] = tolower(loaiDat[i]);
    }
    while (loaiDat != "a" && loaiDat != "b" && loaiDat != "c" ){
        cout <<"Không hợp lệ, vui lòng nhập lại!\n";
        cin >> loaiDat;
        for ( int i = 0 ; i < loaiDat.length(); i++){
            loaiDat[i] = tolower(loaiDat[i]);
        }
    }
}
ll gdd::tinhTien() {
    if(loaiDat == "a"){
        return getDienTich() * getDonGia() * 1.5;
    } else {
        return getDienTich() * getDonGia();
    }
}
void gdd::xuat(){
    gd::xuat();
    cout<<"Loại đất: " << loaiDat<<"\n";
    cout<<"Thành tiền: " << tinhTien() << "\n";
}

// ===== class gdnp =====
void gdnp::nhap(){
    gd::nhap();
    cin.ignore();
    cout <<"Nhập loại nhà: Cao cấp - Thường \n";
    getline(cin, loaiNha);
    for ( int i = 0 ; i< loaiNha.length(); i++){
        loaiNha[i] = tolower(loaiNha[i]);
    }
    while ( loaiNha != "cao cấp" && loaiNha != "thường"){
        cout <<"Không hợp lệ, vui lòng nhập lại !\n";
        cin.ignore();
        getline(cin, loaiNha);
        for ( int i = 0 ; i < loaiNha.length(); i++){
            loaiNha[i] = tolower(loaiNha[i]);
        }
    }
    cout <<"Nhập địa chỉ nhà: \n";
    getline(cin, diaChi);
}
ll gdnp::tinhTien() {
    if(loaiNha == "cao cấp"){
        return getDienTich() * getDonGia();
    } else {
        return getDienTich() * getDonGia() * 0.9;
    }
}
void gdnp::xuat(){
    gd::xuat();
    cout <<"Đây là loại nhà " << loaiNha << " !\n";
    cout <<"Thành tiền: " << tinhTien() <<"\n";
}

// ===== class gdchcc =====
void gdchcc::nhap(){
    gd::nhap();
    cout <<"Nhập mã căn hộ: \n";
    cin >> maCan;
    cout <<"Nhập vị trí tầng: \n";
    cin >> viTriTang;
    while ( viTriTang <= 0 ){
        cout <<"Không hợp lệ, vui lòng nhập lại!\n";
        cin>>viTriTang;
    }
}
ll gdchcc::tinhTien() {
    if ( viTriTang == 1 ) {
        return getDienTich() * getDonGia() * 2;
    } else if ( viTriTang >= 15 ) {
        return getDienTich() * getDonGia() * 1.2;
    } else {
        return getDienTich() * getDonGia();
    }
}
void gdchcc::xuat(){
    gd::xuat();
    cout <<"Mã căn hộ: " << maCan << "\n";
    cout <<"Vị trí tầng: " << viTriTang << "\n";
}

// ===== class qly =====
void qly::nhapds(){
    cout <<"Nhập số lượng giao dịch mà bạn sẽ thực hiện!\n";
    cin >>n;
    while ( n <= 0 ){
        cout <<"Số lượng giao dịch phải là một số nguyên dương, vui lòng nhập lại !\n";
        cin >> n;
    }
    for ( int i = 0 ; i < n ; i++){
        cout <<"Chọn loại giao dịch mà bạn muốn nhập: \n";
        cout <<"     1. Giao dịch Đất\n";
        cout <<"     2. Giao dịch Nhà phố\n";
        cout <<"     3. Giao dịch Căn hộ chung cư\n";
        int m; cin >>m;
        while ( m != 1 && m != 2 && m != 3 ) {
            cout <<"Không hợp lệ, vui lòng chọn lại! \n";
            cin >> m;
        }
        if ( m == 1 ){
            gd* x = new gdd();
            x->nhap();
            ds.push_back(x);
            dsDat.push_back(x);
        } else if ( m == 2){
            gd* x = new gdnp();
            x->nhap();
            ds.push_back(x);
            dsPho.push_back(x);
        } else if (m == 3){
            gd* x = new gdchcc();
            x->nhap();
            ds.push_back(x);
            dsCanHo.push_back(x);
        }
    }
}
void qly::xuatsl(){
    cout <<"Số giao dịch Đất: " << dsDat.size() <<"\n";
    cout <<"Số giao dịch Nhà phố: " << dsPho.size() <<"\n";
    cout <<"Số giao dịch Căn hộ chung cư: " << dsCanHo.size() <<"\n";
}
ll qly::tien(){
    ll sum = 0;
    if(dsCanHo.size() == 0){
        cout<<"Không có Căn hộ nào!\n";
        return 0;
    }
    for ( int i = 0 ; i < dsCanHo.size(); i++){
        sum += dsCanHo[i]->tinhTien();
    }
    return sum / dsCanHo.size();
}
ll qly::phoMax(){
    ll max = INT_MIN;
    for ( int i = 0 ; i < dsPho.size() ; i++){
        if (dsPho[i]->tinhTien() > max){
            max = dsPho[i]->tinhTien();
        }
    }
    return max;
}
void qly::xuatds12(){
    cout<<"----- Các giao dịch của tháng 12 năm 2024 -----\n";
    for ( int i = 0 ; i < ds.size() ; i++){
        string temp = ds[i]->getngaygd();
        if(temp[3] == '1' && temp[4] == '2' && temp[6] == '2' && temp[7] == '0' && temp[8] == '2' && temp[9] =='4'){
            ds[i]->xuat();
        }
    }
}
qly::~qly(){
    for ( int i = 0; i < ds.size(); i++){
        delete ds[i];
    }
    ds.clear();
    dsDat.clear();
    dsPho.clear();
    dsCanHo.clear();
}