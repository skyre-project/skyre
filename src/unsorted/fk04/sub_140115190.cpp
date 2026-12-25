// name: std::_Tree_val::_Rrotate  // src: GUESS (confidence: high) (left child lifted into where's slot, head-parent and child-side relinking, MSVC red-black right rota)
// sub_140115190: std::_Tree_val::_Rrotate (red-black tree right rotation)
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
}

extern "C" void sub_140115190(Tree* tree, TreeNode* where) {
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
