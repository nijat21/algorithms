#include "bigint.hpp"
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

bigint::bigint() : str("0") {}

bigint::bigint(unsigned int _num) {
    std::stringstream ss;
    if (!(ss << _num))
        throw std::runtime_error("Couldn't read input");
    str = ss.str();
}

bigint::bigint(const std::string &_str) : str(_str) {}

bigint::bigint(const bigint &src) {
    str = src.str;
}

bigint &bigint::operator=(const bigint &rhs) {
    if (this != &rhs) {
        str = rhs.str;
    }
    return *this;
}

bigint::~bigint() {}

std::string bigint::getNum() const {
    return str;
}

unsigned int strToInt(std::string str) {
    std::stringstream ss(str);
    unsigned int res = 0;
    if (!(ss >> res))
        throw std::range_error("strToInt failed.");
    return res;
}

std::string intToStr(unsigned int num) {
    std::stringstream ss;
    if (!(ss << num))
        throw std::range_error("intToStr failed.");
    return ss.str();
}

unsigned int cToI(unsigned char c) {
    return static_cast<unsigned int>(c - '0');
}

static std::string addStrs(const std::string &l, const std::string &r) {
    std::string res;
    unsigned int carry = 0;
    std::string::const_reverse_iterator lit = l.rbegin();
    std::string::const_reverse_iterator rit = r.rbegin();
    while (lit != l.rend() || rit != r.rend() || carry) {
        unsigned int sum = carry;
        if (lit != l.rend()) {
            sum += cToI(*lit);
            ++lit;
        }
        if (rit != r.rend()) {
            sum += cToI(*rit);
            ++rit;
        }
        carry = sum / 10;
        res.insert(0, 1, (sum % 10) + '0');
    }
    return res;
}

// addition
bigint bigint::operator+(unsigned int num) const {
    std::string res;
    try {
        res = addStrs(this->str, intToStr(num));
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    return bigint(res);
}

bigint bigint::operator+(const bigint &rhs) const {
    std::string res;
    try {
        res = addStrs(this->str, rhs.str);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    return bigint(res);
}

bigint &bigint::operator++() {
    std::string tmp;
    try {
        tmp = addStrs(this->str, static_cast<std::string>("1"));
        this->str = tmp;
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    return *this;
}

bigint bigint::operator++(int) {
    std::string tmp = this->str;
    try {
        ++(*this);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    return tmp;
}

bigint &bigint::operator+=(const bigint &rhs) {
    try {
        std::string tmp = addStrs(this->str, rhs.str);
        this->str = tmp;
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    return *this;
}

// "digitshift" (42 << 3 == 42000) and (1337 >> 2 == 13))
bigint bigint::operator<<(unsigned int num) const {
    std::string tmp = str;
    tmp.insert(tmp.end(), num, '0');
    return bigint(tmp);
}

bigint bigint::operator>>(unsigned int num) const {
    std::string tmp;
    if (num > str.length())
        return bigint();
    tmp = str.substr(0, str.length() - num);
    return bigint(tmp);
}

bigint &bigint::operator<<=(unsigned int num) {
    bigint tmp = *this << num;
    *this = tmp;
    return *this;
}

bigint &bigint::operator>>=(unsigned int num) {
    bigint tmp = *this >> num;
    *this = tmp;
    return *this;
}

bigint bigint::operator<<(const bigint &rhs) const {
    bigint tmp;
    try {
        tmp = *this << strToInt(rhs.str);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    return *this;
}

bigint bigint::operator>>(const bigint &rhs) const {
    bigint tmp;
    try {
        tmp = *this >> strToInt(rhs.str);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    return *this;
}

bigint &bigint::operator<<=(const bigint &rhs) {
    try {
        *this <<= strToInt(rhs.str);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    return *this;
}

bigint &bigint::operator>>=(const bigint &rhs) {
    try {
        *this >>= strToInt(rhs.str);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    return *this;
}

// comparisons
bool bigint::operator<(const bigint &rhs) const {
    if (str.length() != rhs.str.length())
        return str.length() < rhs.str.length();
    return str < rhs.str;
}

bool bigint::operator>(const bigint &rhs) const {
    return rhs < *this;
}

bool bigint::operator<=(const bigint &rhs) const {
    return !(*this > rhs);
}

bool bigint::operator>=(const bigint &rhs) const {
    return !(*this < rhs);
}

bool bigint::operator==(const bigint &rhs) const {
    return str == rhs.str;
}

bool bigint::operator!=(const bigint &rhs) const {
    return !(str == rhs.str);
}

bigint operator+(unsigned int num, const bigint &rhs) {
    return bigint(num) + rhs;
}

std::ostream &operator<<(std::ostream &os, const bigint &obj) {
    os << obj.getNum();
    return os;
}
