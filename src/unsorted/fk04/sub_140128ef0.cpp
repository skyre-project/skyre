// name: std::_Tree_val::_Rrotate  // src: GUESS (confidence: high) (source header names it; standard MSVC red-black tree right-rotate on myhead)
// sub_140128ef0: std::_Tree_val::_Rrotate
#include <intrin.h>

namespace {
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char isnil;
};

struct TreeVal {
    TreeNode* myhead;
};
}

extern "C" void sub_140128ef0(TreeVal* self, TreeNode* wherenode) {
    TreeNode* pnode = wherenode->left;
    wherenode->left = pnode->right;
    _ReadWriteBarrier();
    if (!pnode->right->isnil) {
        pnode->right->parent = wherenode;
    }
    pnode->parent = wherenode->parent;
    _ReadWriteBarrier();
    if (wherenode == self->myhead->parent) {
        self->myhead->parent = pnode;
    } else if (wherenode == wherenode->parent->right) {
        wherenode->parent->right = pnode;
    } else {
        wherenode->parent->left = pnode;
    }
    pnode->right = wherenode;
    wherenode->parent = pnode;
}
