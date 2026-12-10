#include "bigint.hpp"
#include <iostream>
#include <sstream>
#include <string>
#include <stdexcept>
#include <vector>

bigint::bigint(){}

bigint::bigint(unsigned int _num) {
    std::stringstream ss;
    if(!(ss << _num)) 
        throw std::runtime_error("Couldn't read input"); 
    num = ss.str();
}

bigint::bigint(const bigint& src){
    num = src.num;
}

bigint & bigint::operator=(const bigint& rhs){
    if(this != &rhs) {
        num = rhs.num;
    }
    return *this;
}

bigint::~bigint(){}

// addition 
bigint bigint::operator+(const bigint& rhs) const{
    std::stringstream ss(rhs.num);
    int inp = 0;
    ss >> inp;

    std::stringstream
}

bigint& bigint::operator++(){}

bigint bigint::operator++(int) const{}

bigint& bigint::operator+=(const bigint& rhs){}


// "digitshift" (42 << 3 == 42000) and (1337 >> 2 == 13))
bigint bigint::operator<<(const int& num) const{}

bigint& bigint::operator<<=(const int& num){}

bigint bigint::operator>>(const int& num) const{}

bigint& bigint::operator>>=(const int& num){}


bigint bigint::operator<<(const bigint& rhs) const{}

bigint& bigint::operator<<=(const bigint& rhs){}

bigint bigint::operator>>(const bigint& rhs) const{}

bigint& bigint::operator>>=(const bigint& rhs){}


// comparisons
bool bigint::operator<(const bigint& rhs) const{
    return this->num < rhs.num;
}

bool bigint::operator>(const bigint& rhs) const{
    return rhs < *this;
}

bool bigint::operator<=(const bigint& rhs) const{
    return rhs > *this;
}

bool bigint::operator>=(const bigint& rhs) const{
    return rhs < *this;
}

bool bigint::operator==(const bigint& rhs) const{
    return 
}

bool bigint::operator!=(const bigint& rhs) const{}



std::ostream& operator<<(std::ostream& os, const bigint& obj){}