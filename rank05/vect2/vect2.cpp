#include "vect2.hpp"
#include <iostream>

vect2::vect2() : x(0), y(0) {}

vect2::vect2(int num1, int num2) : x(num1), y(num2) {}

vect2::vect2(const vect2 &source) : x(source.x), y(source.y) {}

vect2 &vect2::operator=(const vect2 &source) {
    if (this != &source) {
        this->x = source.x;
        this->y = source.y;
    }
    return *this;
}

vect2::~vect2() {}

int vect2::operator[](int index) const {
    switch (index) {
    case 0:
        return x;
    case 1:
        return y;
    default:
        std::cerr << "Invalid index." << std::endl;
        break;
    }
    return -1;
}

int &vect2::operator[](int index) {
    switch (index) {
    case 0:
        return x;
    case 1:
        return y;
    default:
        std::cerr << "Invalid index." << std::endl;
        break;
    }
    return x;
}

vect2 vect2::operator-() const {
    return vect2(x - 1, y - 1);
}

vect2 vect2::operator*(int num) const {
    return vect2(x * num, y * num);
}

vect2 &vect2::operator*=(int num) {
    x *= num;
    y *= num;
    return *this;
}

vect2 &vect2::operator+=(const vect2 &obj) {

    x += obj.x;
    y += obj.y;
    return *this;
}

vect2 &vect2::operator-=(const vect2 &obj) {
    x -= obj.x;
    y -= obj.y;
    return *this;
}

vect2 &vect2::operator*=(const vect2 &obj) {
    x *= obj.x;
    y *= obj.y;
    return *this;
}

vect2 vect2::operator+(const vect2 &obj) const {
    return vect2(x + obj.x, y + obj.y);
}

vect2 vect2::operator-(const vect2 &obj) const {
    return vect2(x - obj.x, y - obj.y);
}

vect2 vect2::operator*(const vect2 &obj) const {
    return vect2(x * obj.x, y * obj.y);
}

vect2 &vect2::operator++() {
    x++;
    y++;
    return *this;
}

vect2 vect2::operator++(int) {
    vect2 tmp(*this);
    x++;
    y++;
    return tmp;
}

vect2 &vect2::operator--() {
    x--;
    y--;
    return *this;
}

vect2 vect2::operator--(int) {
    vect2 tmp(*this);
    x--;
    y--;
    return tmp;
}

bool vect2::operator==(const vect2 &obj) const {
    return (x == obj.x && y == obj.y);
}

bool vect2::operator!=(const vect2 &obj) const {
    return !(*this == obj);
}

// why this
vect2 operator*(int num, const vect2 &obj) {
    return obj * num;
}

std::ostream &operator<<(std::ostream &os, const vect2 &obj) {
    os << "X: " << obj[0] << "; Y: " << obj[1] << ";";
    return os;
}
