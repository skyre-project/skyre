// name: std::_Tree::_Lrotate  // src: GUESS (confidence: high) (left rotation on red-black tree node with head/root parent fixup, isNil sentinel checks)
// sub_140128f50: std::_Tree::_Lrotate (red-black tree left rotation)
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

extern "C" void sub_140128f50(Tree* tree, TreeNode* node) {
    TreeNode* right = node->right;
    node->right = right->left;
    if (!right->left->isNil) {
        right->left->parent = node;
    }
    right->parent = node->parent;
    if (node == tree->head->parent) {
        tree->head->parent = right;
        right->left = node;
        node->parent = right;
    } else {
        TreeNode* parent = node->parent;
        if (node == parent->left) {
            parent->left = right;
        } else {
            parent->right = right;
        }
        right->left = node;
        node->parent = right;
    }
}
