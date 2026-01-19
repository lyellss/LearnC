//
// Created by Administrator on 2025/12/8 星期一.
//

#include <iostream>
#include <istream>
using namespace std;
// 循环
int main(int argc, char* argv[])
{
    for (int i = 1; i <= 10; i++)
    {
        cout << i << endl;
        if (i % 2 == 0)
        {
            continue;
        }
        break;
    }

    int value = 100;

    while (value > 0)
    {
    }

    do
    {
    }
    while (value > 10);

    //
    for (;;)
    {
    }
}
