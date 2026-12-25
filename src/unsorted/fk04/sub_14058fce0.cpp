// name: _Tree::_Rrotate  // src: GUESS (confidence: high) (left child lifted into where's slot, where becomes its right child; standard MSVC red-black right-ro)
// sub_14058fce0: red-black tree right-rotate (_Tree::_Rrotate)
#include <stdint.h>

namespace {
struct TreeNode {
    TreeNode* left;                     // +0x00
    TreeNode* parent;                   // +0x08
    TreeNode* right;                    // +0x10
    char color;                         // +0x18
    char isNil;                         // +0x19
};

struct Tree {
    TreeNode* head;  // +0x00
};
}  // namespace

extern "C" void sub_14058fce0(Tree* tree, TreeNode* where) {
    TreeNode* node = where->left;
    where->left = node->right;

    if (!node->right->isNil) {
        node->right->parent = where;
    }

    node->parent = where->parent;

    if (where == tree->head->parent) {
        tree->head->parent = node;
    } else if (where == where->parent->right) {
        where->parent->right = node;
    } else {
        where->parent->left = node;
    }

    node->right = where;
    where->parent = node;
}
