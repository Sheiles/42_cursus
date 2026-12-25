#"searchable_tree_bag.hpp"

bool searchable_tree_bag :: has (int n)const
{
    node *cur =Tree;
    while (cur && cur->value != n)
    {
        if (n < cur->value)
            cur = cur->left;
        else
            cur = cur->right;
    }
    cur =n < cur ->value ? cur ->l : cur ->r;
    return cur != o;
}