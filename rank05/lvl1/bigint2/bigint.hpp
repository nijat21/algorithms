#ifndef BIGINT_HPP
#define BIGINT_HPP

#include <iostream>

class bigint {
  public:
    bigint();
    bigint(unsigned int n);
    bigint(const std::string &n);
    bigint(const bigint &src);
    bigint &operator=(const bigint &rhs);
    ~bigint();

    const std::string &get_num() const;

    bigint operator+(unsigned int n) const;
    bigint &operator+=(unsigned int n);

    bigint operator+(const bigint &rhs) const;
    bigint &operator+=(const bigint &rhs);

    bigint &operator++();   // ++o
    bigint operator++(int); // o++

    bigint operator<<(unsigned int n) const;
    bigint operator>>(unsigned int n) const;
    bigint &operator<<=(unsigned int n);
    bigint &operator>>=(unsigned int n);

    bigint operator<<(const bigint &rhs) const;
    bigint operator>>(const bigint &rhs) const;
    bigint &operator<<=(const bigint &rhs);
    bigint &operator>>=(const bigint &rhs);

    bool operator==(const bigint &rsh) const;
    bool operator!=(const bigint &rsh) const;
    bool operator>(const bigint &rsh) const;
    bool operator>=(const bigint &rsh) const;
    bool operator<(const bigint &rsh) const;
    bool operator<=(const bigint &rsh) const;

  private:
    std::string num;
};

std::ostream &operator<<(std::ostream &os, const bigint &obj);

#endif
