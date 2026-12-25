// name: std::_Tree::_Lrotate  // src: GUESS (confidence: high) (left rotation of red-black tree node using head sentinel and isNil checks, matching MSVC STL)
// sub_140a7f530: red-black tree left rotation (std::_Tree::_Lrotate)
#include <stdint.h>

namespace {
struct TreeNode {
    TreeNode* left;                     // +0x00
    TreeNode* parent;                   // +0x08
    TreeNode* right;                    // +0x10
    char pad18;                         // +0x18
    char isNil;                         // +0x19
};

struct Tree {
    TreeNode* head;  // +0x00
};
}  // namespace

extern "C" void sub_140a7f530(Tree* tree, TreeNode* where) {
    TreeNode* pnode = where->right;
    where->right = pnode->left;
    if (!pnode->left->isNil) {
        pnode->left->parent = where;
    }
    pnode->parent = where->parent;
    if (where == tree->head->parent) {
        tree->head->parent = pnode;
        pnode->left = where;
        where->parent = pnode;
    } else if (where == where->parent->left) {
        where->parent->left = pnode;
        pnode->left = where;
        where->parent = pnode;
    } else {
        where->parent->right = pnode;
        pnode->left = where;
        where->parent = pnode;
    }
}
