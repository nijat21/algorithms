#ifndef BIGINT_HPP
#define BIGINT_HPP

#include <iostream>
#include <string>

class bigint {
  public:
    bigint();
    bigint(unsigned int num);
    bigint(const bigint &src);
    bigint &operator=(const bigint &rhs);
    ~bigint();

    std::string getNum() const;

    bigint operator+(unsigned int num) const;
    bigint operator+(const bigint &rhs) const;
    bigint &operator++();
    bigint operator++(int);
    bigint &operator+=(const bigint &rhs);

    bigint operator<<(unsigned int num) const;
    bigint operator>>(unsigned int num) const;
    bigint &operator<<=(unsigned int num);
    bigint &operator>>=(unsigned int num);

    bigint operator<<(const bigint &rhs) const;
    bigint operator>>(const bigint &rhs) const;
    bigint &operator<<=(const bigint &rhs);
    bigint &operator>>=(const bigint &rhs);

    bool operator==(const bigint &rhs) const;
    bool operator!=(const bigint &rhs) const;

    bool operator<(const bigint &rhs) const;
    bool operator>(const bigint &rhs) const;
    bool operator<=(const bigint &rhs) const;
    bool operator>=(const bigint &rhs) const;

  private:
    std::string str;
    bigint(const std::string &_str);
};

bigint operator+(unsigned int num, const bigint &rhs);

std::ostream &operator<<(std::ostream &os, const bigint &obj);

#endif