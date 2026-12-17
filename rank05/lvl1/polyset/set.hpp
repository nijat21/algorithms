#ifndef SET_HPP
#define SET_HPP

#include "searchable_bag.hpp"

class set {
  public:
    set(searchable_bag &src);
    set(const set &src);
    set &operator=(const set &rhs);
    ~set();

    void clear();
    void insert(int item);
    void insert(int *items, int count);
    bool has(int sum);
    void print();
    searchable_bag &set::get_bag() const;

  private:
    set();
    searchable_bag &data;
};

#endif
