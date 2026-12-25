// name: std::_Tree_val::_Rrotate_140a7f6c0  // src: GUESS (confidence: high) (red-black tree right rotation (std::_Tree_val::_Rrotate))
// sub_140a7f6c0: red-black tree right rotation (std::_Tree_val::_Rrotate)
#include <stdint.h>

namespace {
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char isNil;
};

struct TreeVal {
    TreeNode* head;
};
}  // namespace

extern "C" void sub_140a7f6c0(TreeVal* self, TreeNode* whereNode) {
    TreeNode* pnode = whereNode->left;
    whereNode->left = pnode->right;
    if (!pnode->right->isNil)
        pnode->right->parent = whereNode;
    pnode->parent = whereNode->parent;
    if (whereNode == self->head->parent)
        self->head->parent = pnode;
    else if (whereNode == whereNode->parent->right)
        whereNode->parent->right = pnode;
    else
        whereNode->parent->left = pnode;
    pnode->right = whereNode;
    whereNode->parent = pnode;
}
