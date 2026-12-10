#ifndef BIGINT_HPP
#define BIGINT_HPP

#include <string>
#include <iostream>

class bigint {
    public:
        bigint();
        bigint(unsigned int num);
        bigint(const bigint& src);
        bigint & operator=(const bigint& rhs);
        ~bigint();

        // addition, comparison and "digitshift" (42 << 3 == 42000) and (1337 >> 2 == 13))
        bigint operator+(const bigint& rhs) const;
        bigint& operator++();
        bigint operator++(int) const;
        bigint& operator+=(const bigint& rhs);

        bigint operator<<(const int& num) const;
        bigint& operator<<=(const int& num);
        bigint operator>>(const int& num) const;
        bigint& operator>>=(const int& num);

        bigint operator<<(const bigint& rhs) const;
        bigint& operator<<=(const bigint& rhs);
        bigint operator>>(const bigint& rhs) const;
        bigint& operator>>=(const bigint& rhs);

        bool operator<(const bigint& rhs) const;
        bool operator<=(const bigint& rhs) const;
        bool operator>(const bigint& rhs) const;
        bool operator>=(const bigint& rhs) const;
        bool operator==(const bigint& rhs) const;
        bool operator!=(const bigint& rhs) const;

        std::string num;
};

std::ostream& operator<<(std::ostream& os, const bigint& obj);

#endif