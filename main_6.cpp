//
// Created by Administrator on 2025/12/8 星期一.
// 指针
//

#include <iostream>
using namespace std;

int main()
{
    int value1 = 10;
    int value2 = 20;


    cout << "value1 value:" << value1 << endl;
    cout << "value1 value:" << value2 << endl;
    cout << "value2 address:" << &value2 << endl;


    int* p_value1 = &value1;
    cout << "p_value1 value:" << p_value1 << endl;
    cout << "p_value1 *value:" << *p_value1 << endl;

    *p_value1 = 100;
    cout << "value1 value:" << value1 << endl;

    int* p_null = NULL;
    cout << "this is a null p" << p_null << endl;
    cout << "this is a null p:" << *p_value1++ << endl;

    int* dynamicArray = new int[10];
    for (int i = 0; i < 10; ++i)
    {
        dynamicArray[i] = i * 10;
    }

    for (int i = 0; i < 10; i++)
    {
        cout << dynamicArray[i] << " ";
    }
    cout << endl;

    // 必须手动释放内存！（Java有GC自动回收）
    delete[] dynamicArray;

    int* dangling_ptr = nullptr;
    {
        int local_var = 88;
        dangling_ptr = &local_var;
        cout << "local_var inside:" << *dangling_ptr << endl;
        // local_var生命周期结束
    }
    cout << "local_var out:" << *dangling_ptr << endl;
    return 0;
}
