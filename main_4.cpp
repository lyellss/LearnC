// 简单可用的版本
#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    // 最可靠的方法获取 π
    const double PI = std::acos(-1.0);

    std::cout << std::fixed << std::setprecision(15);
    std::cout << "pi = " << PI << std::endl;
    std::cout << "e = " << std::exp(1.0) << std::endl;

    // 示例：计算圆面积
    double radius = 5.0;
    std::cout << "\nCircle with radius " << radius << ":" << std::endl;
    std::cout << "Area: " << PI * radius * radius << std::endl;
    std::cout << "Circumference: " << 2 * PI * radius << std::endl;

    return 0;
}