// name: std::_Tree::_Rrotate  // src: GUESS (confidence: high) (right rotation of left child using head sentinel and isNil checks, MSVC _Tree layout)
// sub_1412ff8f0: std::_Tree::_Rrotate (red-black tree right rotation)
#include <stdint.h>

namespace {
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char isNil;
};

struct Tree {
    TreeNode* head;
};
}

extern "C" void sub_1412ff8f0(Tree* self, TreeNode* whereNode) {
    TreeNode* pnode = whereNode->left;
    whereNode->left = pnode->right;

    if (!pnode->right->isNil) {
        pnode->right->parent = whereNode;
    }

    pnode->parent = whereNode->parent;

    if (whereNode == self->head->parent) {
        self->head->parent = pnode;
    } else if (whereNode == whereNode->parent->right) {
        whereNode->parent->right = pnode;
    } else {
        whereNode->parent->left = pnode;
    }

    pnode->right = whereNode;
    whereNode->parent = pnode;
}
