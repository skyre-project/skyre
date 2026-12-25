// name: std::_Tree_val::_Rrotate  // src: GUESS (confidence: high) (right-rotation pattern on left child with head->parent root update; matches MSVC STL red-black tree)
// sub_1401115b0: right-rotates a red-black tree sub-tree around the given node (std::_Tree_val::_Rrotate).
#include <stdint.h>

namespace {
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    bool isnil;
};

struct TreeVal {
    TreeNode* head;
};
}  // namespace

extern "C" void sub_1401115b0(TreeVal* self, TreeNode* where) {
    TreeNode* pnode = where->left;
    where->left = pnode->right;
    if (!pnode->right->isnil)
        pnode->right->parent = where;
    pnode->parent = where->parent;
    if (where == self->head->parent)
        self->head->parent = pnode;
    else if (where == where->parent->right)
        where->parent->right = pnode;
    else
        where->parent->left = pnode;
    pnode->right = where;
    where->parent = pnode;
}
