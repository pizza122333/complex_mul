#include <iostream>
#include "complex.hpp"
using namespace std;

int main() {
    Complex x(2, 3), y(-5, 10), result;
    result = x * y;
    cout << "두 복소수의 곱은 ";
    result.show();
    return 0;
}
