#include <iostream>
#include "CashFactory.h"
using namespace std;

// double total_money
struct goods {
    int price;
    int count;
    goods(int p, int c) : price(p), count(c) {}
};

// void coculate_money(double& total_money, int price, int count) {
//     double total = static_cast<double>(price * count);
//     total_money += total;
//     cout << "价格：" << price << " 数量：" << count << " 总价：" << total_money << endl;
// }





int main(){
    goods item1(100, 2); // price 100, count 2
    goods item2(200, 1); // price 200, count 1
    



    return 0;
}
