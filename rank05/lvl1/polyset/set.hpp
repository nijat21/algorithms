#ifndef SET_HPP
#define SET_HPP

#include "searchable_bag.hpp"

class set {
  public:
    set(searchable_bag &src);
    ~set();

    void insert(int);
    void insert(int *array, int size);
    void print() const;
    void clear();

    bool has(int) const;
    searchable_bag &get_bag() const;

  private:
    set();
    set(const set &);
    set &operator=(const set &);
    searchable_bag &bag;
};

#endif
