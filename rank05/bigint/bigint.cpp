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
    str = ss.str();
}

bigint::bigint(const bigint& src){
    str = src.str;
}

bigint & bigint::operator=(const bigint& rhs){
    if(this != &rhs) {
        str = rhs.str;
    }
    return *this;
}

bigint::~bigint(){}

std::string bigint::getNum() const {
    return str;
}

// addition 
bigint bigint::operator+(const bigint& rhs) const{
    std::string tmp = str;
    
    for(size_t i = tmp.size() - 1; i >= 0; i--) {
        if(i == rhs.str.size())
    }


    std::stringstream ss(tmp);
    unsigned int out = 0;
    ss >> out;
    return out;
}

bigint& bigint::operator++(){}

bigint bigint::operator++(int) {}

bigint& bigint::operator+=(const bigint& rhs){}


// "digitshift" (42 << 3 == 42000) and (1337 >> 2 == 13))
bigint bigint::operator<<(unsigned int num) const{}

bigint bigint::operator>>(unsigned int num) const{}

bigint& bigint::operator<<=(unsigned int num){}

bigint& bigint::operator>>=(unsigned int num){}


bigint bigint::operator<<(const bigint& rhs) const{}

bigint bigint::operator>>(const bigint& rhs) const{}

bigint& bigint::operator<<=(const bigint& rhs){}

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


unsigned int operator+(const bigint& rhs);

std::ostream& operator<<(std::ostream& os, const bigint& obj){}