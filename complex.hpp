#ifndef COMPLEX_HPP
#define COMPLEX_HPP

#include <iostream>
using namespace std;

class Complex {
private:
    int real;  // 실수부
    int img;   // 허수부

public:
    // 생성자
    Complex(int r = 0, int i = 0) : real(r), img(i) {}

    // 멤버함수로 곱셈 연산자 오버로딩
    Complex operator*(const Complex& other) {
        int new_real = real * other.real - img * other.img;
        int new_img  = real * other.img + img * other.real;
        return Complex(new_real, new_img);
    }

    // 결과 출력
    void show() {
        cout << real;
        if (img >= 0) cout << "+";
        cout << img << "j" << endl;
    }
};

#endif
