#include <iostream>
#include <string>

#ifdef _WIN32
#include <windows.h>  // Windows需要这个
#endif

int main()
{
    // Windows系统：设置控制台输出编码为UTF-8
#ifdef _WIN32
    // 设置控制台代码页为UTF-8
    SetConsoleOutputCP(CP_UTF8);
    // 设置控制台输入代码页为UTF-8（可选）
    SetConsoleCP(CP_UTF8);
#endif

    // 现在可以正确输出UTF-8编码的中文
    std::cout << "你好，Hello, world!" << std::endl;

    // 使用宽字符版本（另一种方法）
    // std::wcout << L"你好，世界！" << std::endl;

    return 0;
}
