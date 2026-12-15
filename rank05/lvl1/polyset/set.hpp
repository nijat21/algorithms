#ifndef SET_HPP
#define SET_HPP

#include "searchable_bag.hpp"

class set {
  public:
    set(searchable_bag &src);
    set(const set &src);
    set &operator=(const set &rhs);
    ~set();

  private:
    set();
    searchable_bag &data;
};

#endif
