#include "searchable_tree_bag.hpp"
#include "tree_bag.hpp"

searchable_tree_bag::searchable_tree_bag() : tree_bag() {}

searchable_tree_bag::searchable_tree_bag(const searchable_tree_bag &src) : tree_bag(src) {}

searchable_tree_bag &searchable_tree_bag::operator=(const searchable_tree_bag &rhs) {
    if (this != &rhs) {
        tree_bag::operator=(rhs);
    }
    return (*this);
}

searchable_tree_bag::~searchable_tree_bag() {}

bool searchable_tree_bag::has(int num) const {
    node *tmp = tree;
    while (tmp) {
        if (num < tmp->value)
            tmp = tmp->l;
        else if (num > tmp->value)
            tmp = tmp->r;
        else
            return true;
    }
    return false;
}
