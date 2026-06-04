#include "qly.h"
void sv::nhap(){
    cout<<"Nhập mã số sinh viên: \n";
    cin>>mssv;
    cin.ignore();
    cout<<"Nhập họ và tên: \n";
    getline(cin, hoTen);
    cout<<"Nhập địa chỉ: \n";
    getline(cin, diaChi);
    cout<<"Nhập tổng tín chỉ: \n";
    cin >> tongTC;
    cout<<"Nhập điểm trung bình: \n";
    cin>>diemTB;
    cin.ignore();
}
void sv::xuat(){
    cout<<"Mã số sinh viên: "<< mssv <<"\n";
    cout<<"Họ và tên: " << hoTen <<"\n";
    cout<<"Địa chỉ: " << diaChi <<"\n";
    cout<<"Tổng tín chỉ: " << tongTC <<"\n";
    cout<<"Điểm trung bình: " << diemTB << "\n";
}
int sv::getTongTC(){
    return tongTC;
}
db sv::getDiemTB(){
    return diemTB;
}
void cd::nhap(){
    sv::nhap();
    cout<<"Nhập điểm tốt nghiệp: \n";
    cin>>diemTN;
    cin.ignore();
}
void cd::xuat(){
    sv::xuat();
    cout<<"Điểm tốt nghiệp: " << diemTN <<"\n";
}
bool cd::xetTN(){
    if ( getTongTC() >= 120 && getDiemTB() >= 5.0 && diemTN >= 5.0){
        return true;
    } else {
        return false;
    }
}
void dh::nhap(){
    sv::nhap();
    cout<<"Nhập tên luận văn: \n";
    getline(cin, tenLV);
    cout<<"Nhập điểm bài luận văn: \n";
    cin>>diemLV;
}
void dh::xuat(){
    sv::xuat();
    cout<<"Tên luận văn: " << tenLV << "\n";
    cout<<"Điểm của bài luận văn: " << diemLV <<"\n";
}
bool dh::xetTN(){
    if(getTongTC() >=170 && getDiemTB() >=5.0 && diemLV >= 5.0){
        return true;
    } else {
        return false;
    }
}
void qly::nhapds(){
    cout<<"Nhập số lượng sinh viên mà bạn muốn nhập: \n";
    cin>>n;
    for ( int i = 0 ; i < n ; i++){
        int m; 
        cout<<"Chọn 1. Sinh viên cao đẳng ; 2. Sinh viên đại học\n";
        cin>>m;
        if(m == 1){
            sv* x = new cd();
            x->nhap();
            ds.push_back(x);
            dscd.push_back(x);
        } else if (m == 2){
            sv* x = new dh();
            x->nhap();
            ds.push_back(x);
            dsdh.push_back(x);
        }
    }
}
void qly::xuatds(){
    cout<<"Danh sach cac sinh vien dai hoc va cao dang: \n";
    for ( int i = 0; i < ds.size(); i++){
        ds[i]->xuat();
    }
}
void qly::qlyds(){
    for ( int i = 0 ; i < ds.size(); i++){
        if(ds[i]->xetTN()){
            dsTN.push_back(ds[i]);
        } else {
            dskTN.push_back(ds[i]);
        }
    }
    cout<<"Danh sách sinh viên đủ điều kiện tốt nghiệp: \n";
    for ( int i = 0 ; i < dsTN.size(); i++){
        dsTN[i]->xuat();
    }
    cout<<"Danh sách sinh viên không đủ điều kiện tốt nghiệp: \n";
    for ( int i = 0; i < dskTN.size(); i++){
        dskTN[i]->xuat();
    }
}
void qly::dhdtbMax(){
    db diem = 0.0;
    for ( int i = 0; i < dsdh.size(); i++){
        if (dsdh[i]->getDiemTB() > diem){
            diem = dsdh[i]->getDiemTB();
        }
    }
    for (int i = 0 ; i < dsdh.size(); i++){
        if ( dsdh[i]->getDiemTB() == diem){
            dsdh[i]->xuat();
            break;
        }
    }
}
void qly::cddtbMax(){
    db diem = 0.0;
    for ( int i = 0; i < dscd.size(); i++){
        if (dscd[i]->getDiemTB() > diem){
            diem = dscd[i]->getDiemTB();
        }
    }
    for (int i = 0 ; i < dscd.size(); i++){
        if ( dscd[i]->getDiemTB() == diem){
            dscd[i]->xuat();
            break;
        }
    }
}
void qly::svkhTotNghiep(){
    for ( int i = 0 ; i < dsdh.size() ; i++){
        if(dsdh[i]->xetTN()){
            continue;
        } else {
            dhkTN.push_back(dsdh[i]);
        }
    }
    for ( int i = 0 ; i <dscd.size() ; i++){
        if(dscd[i]->xetTN()){
            continue;
        } else {
            cdkTN.push_back(dscd[i]);
        }
    }
    cout<<"Số lượng sinh viên đại học không đủ điều kiện tốt nghiệp: " << dhkTN.size() << "\n";
    cout<<"Số lượng sinh viên cao đẳng không đủ điều kiện tốt nghiệp: " << cdkTN.size() << "\n";
}
qly::~qly(){
    for ( int i = 0 ; i < ds.size(); i++){
        delete ds[i];
    }
    ds.clear();
}

