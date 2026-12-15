#include "searchable_tree_bag.hpp"
#include "tree_bag.hpp"
#include <iostream>

searchable_tree_bag::searchable_tree_bag() : tree_bag() {}

searchable_tree_bag::searchable_tree_bag(const searchable_tree_bag &src) : tree_bag(src) {}

searchable_tree_bag &searchable_tree_bag::operator=(const searchable_tree_bag &rhs) {
    if (this != &rhs)
        tree_bag::operator=(rhs);
    return *this;
}

searchable_tree_bag::~searchable_tree_bag() {}

bool searchable_tree_bag::has(int num) const {
    node *curr = tree;
    while (curr) {
        if (num < curr->value) {
            curr = curr->l;
        } else if (num > curr->value) {
            curr = curr->r;
        } else {
            return true;
        }
    }
    return false;
}
