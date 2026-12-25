// name: std::_Tree::_Rrotate  // src: GUESS (confidence: high) (Right rotation of a red-black tree node using head/parent/isNil sentinel checks, matching MSVC's _Rr)
// sub_140124e80: right-rotates a red-black tree node (std::_Tree::_Rrotate)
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

extern "C" void sub_140124e80(Tree* tree, TreeNode* where) {
    TreeNode* pnode = where->left;
    where->left = pnode->right;

    if (!pnode->right->isNil)
        pnode->right->parent = where;

    pnode->parent = where->parent;

    if (where == tree->head->parent) {
        tree->head->parent = pnode;
    } else if (where == where->parent->right) {
        where->parent->right = pnode;
    } else {
        where->parent->left = pnode;
    }

    pnode->right = where;
    where->parent = pnode;
}
