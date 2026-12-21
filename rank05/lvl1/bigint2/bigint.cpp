#include "bigint.hpp"
#include <algorithm>
#include <sstream>
#include <stdexcept>
#include <string>

static std::string int_to_str(unsigned int n) {
    std::stringstream ss;
    if (!(ss << n))
        throw std::overflow_error("error: int_to_str");
    return ss.str();
}

static unsigned int str_to_int(const std::string &str) {
    std::stringstream ss(str);
    unsigned int num = 0;
    if (!(ss >> num))
        throw std::overflow_error("");
    return num;
}

bigint::bigint() : num("0") {}

bigint::bigint(unsigned int n) {
    if (n) {
        try {
            num = int_to_str(n);
        } catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
            throw;
        }
    }
}

bigint::bigint(const std::string &str) : num(str) {}

bigint::bigint(const bigint &src) {
    *this = src;
}

bigint &bigint::operator=(const bigint &rhs) {
    if (this != &rhs) {
        num = rhs.num;
    }
    return (*this);
}

bigint::~bigint() {}

const std::string &bigint::get_num() const {
    return num;
}

std::string bigint_add(std::string s1, std::string s2) {
    std::string res;
    unsigned int carry = 0;
    std::string::const_reverse_iterator rs1 = s1.rbegin();
    std::string::const_reverse_iterator rs2 = s2.rbegin();
    while (rs1 != s1.rend() || rs2 != s2.rend() || carry) {
        if (rs1 != s1.rend()) {
            carry += (*rs1 - '0');
            ++rs1;
        }
        if (rs2 != s2.rend()) {
            carry += (*rs2 - '0');
            ++rs2;
        }
        res.insert(res.begin(), (carry % 10) + '0');
        carry /= 10;
    }
    return res;
}

bigint bigint::operator+(unsigned int n) const {
    std::string res;
    try {
        res = bigint_add(num, int_to_str(n));
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    return bigint(res);
}

bigint &bigint::operator+=(unsigned int n) {
    std::string res;
    try {
        res = bigint_add(num, int_to_str(n));
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    num = res;
    return *this;
}

bigint bigint::operator+(const bigint &rhs) const {
    std::string res;
    try {
        res = bigint_add(num, rhs.num);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    return bigint(res);
}

bigint &bigint::operator+=(const bigint &rhs) {
    std::string res;
    try {
        res = bigint_add(num, rhs.num);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    num = res;
    return *this;
}

bigint &bigint::operator++() {
    *this += 1;
    return *this;
}

bigint bigint::operator++(int) {
    bigint tmp = *this;
    *this += 1;
    return tmp;
}

bigint bigint::operator<<(unsigned int n) const {
    std::string tmp = num;
    if (tmp != "0")
        tmp.append(n, '0');
    return bigint(tmp);
}

bigint bigint::operator>>(unsigned int n) const {
    if (n > num.length())
        throw std::invalid_argument("");
    std::string tmp = num;
    tmp.resize(tmp.length() - n);
    return bigint(tmp);
}

bigint &bigint::operator<<=(unsigned int n) {
    if (num != "0")
        num.append(n, '0');
    return *this;
}

bigint &bigint::operator>>=(unsigned int n) {
    if (n > num.length())
        throw std::invalid_argument("");
    num.resize(num.length() - n);
    return *this;
}

bigint bigint::operator<<(const bigint &rhs) const {
    unsigned int num;
    try {
        num = str_to_int(rhs.num);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    bigint tmp = *this;
    return tmp << num;
}

bigint bigint::operator>>(const bigint &rhs) const {
    unsigned int num;
    try {
        num = str_to_int(rhs.num);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    bigint tmp = *this;
    return tmp >> num;
}

bigint &bigint::operator<<=(const bigint &rhs) {
    unsigned int num;
    try {
        num = str_to_int(rhs.num);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    *this <<= num;
    return *this;
}

bigint &bigint::operator>>=(const bigint &rhs) {
    unsigned int num;
    try {
        num = str_to_int(rhs.num);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        throw;
    }
    *this >>= num;
    return *this;
}

bool bigint::operator==(const bigint &rhs) const {
    return num == rhs.num;
}

bool bigint::operator!=(const bigint &rhs) const {
    return !(*this == rhs);
}

bool bigint::operator>(const bigint &rhs) const {
    if (num.length() != rhs.num.length())
        return num.length() > rhs.num.length();
    return num > rhs.num;
}

bool bigint::operator<(const bigint &rhs) const {
    return rhs > *this;
}

bool bigint::operator>=(const bigint &rhs) const {
    return !(*this < rhs);
}

bool bigint::operator<=(const bigint &rhs) const {
    return !(*this > rhs);
}

std::ostream &operator<<(std::ostream &os, const bigint &obj) {
    os << obj.get_num();
    return os;
}
