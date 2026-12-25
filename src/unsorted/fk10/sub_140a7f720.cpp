// name: _Tree_val::_Rrotate  // src: GUESS (confidence: high) (standard MSVC red-black right rotation on head/parent/isNil sentinel tree)
// sub_140a7f720: red-black tree right rotation (_Tree_val::_Rrotate)
#include <stdint.h>

namespace {
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    bool isNil;
};

struct Tree {
    TreeNode* head;
};
}

extern "C" void sub_140a7f720(Tree* self, TreeNode* whereNode) {
    TreeNode* pNode = whereNode->left;
    whereNode->left = pNode->right;
    if (!pNode->right->isNil)
        pNode->right->parent = whereNode;
    pNode->parent = whereNode->parent;
    if (whereNode == self->head->parent)
        self->head->parent = pNode;
    else if (whereNode == whereNode->parent->right)
        whereNode->parent->right = pNode;
    else
        whereNode->parent->left = pNode;
    pNode->right = whereNode;
    whereNode->parent = pNode;
}
