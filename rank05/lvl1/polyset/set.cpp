#include "set.hpp"

set::set(searchable_bag &src) : data(src) {}

set::set(const set &src) : data(src.data) {}

// differenc for searchable array and tree
set &set::operator=(const set &rhs) {
    if (this != &rhs) {
        this->data = rhs.data;
    }
    return (*this);
}

set::~set() {}

void set::clear() {
    data.clear();
}

void set::insert(int item) {
    if (!data.has(item))
        data.insert(item);
}

void set::insert(int *items, int count) {
    data.insert(items, count);
}

bool set::has(int num) {
    return data.has(num);
}

void set::print() {
    data.print();
}

searchable_bag &set::get_bag() const {
    return data;
}
