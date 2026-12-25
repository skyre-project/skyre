// name: std::_Tree_val::_Lrotate  // src: GUESS (confidence: high) (MSVC STL red-black tree left rotation using myhead and isnil sentinel)
// sub_1401151f0: std::_Tree_val::_Lrotate (red-black tree left rotation)
#include <stdint.h>

namespace {
struct TreeNode {
    TreeNode* left;                     // +0x00
    TreeNode* parent;                   // +0x08
    TreeNode* right;                    // +0x10
    char color;                         // +0x18
    char isnil;                         // +0x19
};

struct TreeVal {
    TreeNode* myhead;  // +0x00
};
}  // namespace

extern "C" void sub_1401151f0(TreeVal* tree, TreeNode* where) {
    TreeNode* pnode = where->right;
    where->right = pnode->left;

    if (!pnode->left->isnil) {
        pnode->left->parent = where;
    }

    pnode->parent = where->parent;

    if (where == tree->myhead->parent) {
        tree->myhead->parent = pnode;
    } else if (where == where->parent->left) {
        where->parent->left = pnode;
    } else {
        where->parent->right = pnode;
    }

    pnode->left = where;
    where->parent = pnode;
}
