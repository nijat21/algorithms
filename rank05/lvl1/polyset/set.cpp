#include "set.hpp"
#include "searchable_bag.hpp"

set::set(searchable_bag &src) : bag(src) {}

// set::set(const set &src) : bag(src.bag) {}

// set &set::operator=(const set &rhs) {
//     if (this != &rhs) {
//         bag = rhs.bag;
//     }
//     return *this;
// }

set::~set() {}

void set::insert(int num) {
    if (!bag.has(num))
        bag.insert(num);
}

void set::insert(int *array, int size) {
    for (int i = 0; i < size; i++) {
        if (!bag.has(array[i]))
            bag.insert(array[i]);
    }
}

void set::print() const {
    bag.print();
}

void set::clear() {
    bag.clear();
}

bool set::has(int num) const {
    return bag.has(num);
}

searchable_bag &set::get_bag() const {
    return bag;
}