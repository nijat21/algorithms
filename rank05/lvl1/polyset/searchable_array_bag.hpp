#pragma once

#include "array_bag.hpp"
#include "searchable_bag.hpp"

class searchable_array_bag : virtual public array_bag, virtual public searchable_bag {
  public:
    searchable_array_bag();
    searchable_array_bag(const searchable_array_bag &src);
    searchable_array_bag &operator=(const searchable_array_bag &rhs);
    ~searchable_array_bag();

    virtual bool has(int) const;
};
