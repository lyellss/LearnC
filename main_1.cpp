//
// Created by Administrator on 2025/12/5 星期五.
//

// C 的头文件 默认 .h 结尾，例如 math.h，而C++头文件没有扩展名
// 像 iostream 这样的文件叫做包含文件(include fle)--由于它们被包含在其他文件中;也叫头文件(header fiie)
// ---由于它们被包含在文件起始处。C++编译器自带了很多头文件，每个头文件都支持一组特定的工具。C语言的传统是，头文件使用扩展名h，
// 将其作为一种通过名称标识文件类型的简单方式。
// 例如，头文件 mathh支持各种C语言数学函数，但 ++的用法变了。
// 现在，对老式℃的头文件保留了扩展名h(C++程序仍可以使用这种文件),而C++头文件则没有扩展名。
// 有些C头文件被转换为C++头文件，这些文件被重新命名，去掉子扩展名h(使之成为C++风格的名称)，
// 并在文件名称前面加上前级c(表明来自C语言)。例如，C++版本的mathh为:cath。有时C头文件的版本和C++版本相同，而有时候新版本做了一些修改。
// 对于纯粹的C++头文件.(如iostream)来说，去掉h不只是形式上的变化，没有h的头文件也可以包含名称空间--本章的下一个主题。

#include <iostream> // 头文件，也叫 head file
using namespace std;

// 常量定义的2种方式, define const
#define WIDTH = 100;
constexpr int height = 200;

int main()
{
    // 单行注释
    /*
     * 多行注释
     */


    // 数据类型
    bool b = true; // 布尔
    char ch = 'y'; // 字符类型
    float f = 3.14;
    double d = 1.1111;
    wchar_t w_char = 10; // 宽字符集

    cout << "int:" << sizeof(int) << endl;
    cout << "float:" << sizeof(float) << endl;
    cout << "double:" << sizeof(double) << endl;

    return 0;
}
