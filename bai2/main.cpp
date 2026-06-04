#include "gd.h"

int main(){
    qly huhu;
    huhu.nhapds();
    huhu.xuatsl();
    cout<<"Giá giao dịch trung bình của Căn hộ chung cư là: "<<huhu.tien()<<"\n";
    cout<<"Giao dịch nhà phố có giá trị cao nhất là: "<< huhu.phoMax() <<"\n";
    huhu.xuatds12();
    cout <<"Kết thúc!\n";
    return 0;
}