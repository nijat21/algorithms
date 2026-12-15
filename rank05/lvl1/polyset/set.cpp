#include "set.hpp"
#include <cstddef>

set::set(const searchable_bag &src) : data(src) {}

set::set(const set &src) {}

// differenc for searchable array and tree
set &set::operator=(const set &rhs) {
    if (this != &rhs) {
        this->data = rhs.data;
    }
    return (*this);
}

set::~set() {}
