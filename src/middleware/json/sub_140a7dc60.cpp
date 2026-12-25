// name: std::_Tree_unchecked_const_iterator::operator--  // src: GUESS (confidence: high) (std::_Tree_unchecked_const_iterator::operator)
// sub_140a7dc60: std::_Tree_unchecked_const_iterator::operator--
#include <stdint.h>

namespace {
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char isnil;
};
}

extern "C" TreeNode** sub_140a7dc60(TreeNode** self) {
    if ((*self)->isnil) {
        *self = (*self)->right;
    } else if ((*self)->left->isnil) {
        TreeNode* pnode;
        while (!(pnode = (*self)->parent)->isnil && *self == pnode->left) {
            *self = pnode;
        }
        if (!(*self)->isnil) {
            *self = pnode;
        }
    } else {
        TreeNode* pnode = (*self)->left;
        while (!pnode->right->isnil) {
            pnode = pnode->right;
        }
        *self = pnode;
    }
    return self;
}
