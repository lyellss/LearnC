//
// Created by Administrator on 2025/12/8 星期一.
// 数组
//

#include <iostream>
#include <ostream>
#include <algorithm>
#include <string>
using namespace std;

int main()
{
    int a[2] = {1, 2};
    cout << a[0] << endl;
    cout << a[1] << endl;
    int b[2];
    copy(begin(a), end(a), b);
    cout << b[0] << endl;

    string str1 = "this is a str1;";
    string str2 = "this is a str2;";
    cout << str1 << str2 << endl;
    cout << str1 + str2 << endl;
    str1.size();
}
