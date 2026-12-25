// name: std::_Tree::_Lrotate  // src: GUESS (confidence: medium) (left rotate on RB tree with head sentinel and isNil, matching MSVC _Tree layout)
// sub_140111610: red-black tree left rotate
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

extern "C" void sub_140111610(Tree* tree, TreeNode* node) {
    TreeNode* r = node->right;
    node->right = r->left;
    if (!r->left->isNil)
        r->left->parent = node;
    r->parent = node->parent;
    if (node == tree->head->parent) {
        tree->head->parent = r;
    } else if (node == node->parent->left) {
        node->parent->left = r;
    } else {
        node->parent->right = r;
    }
    r->left = node;
    node->parent = r;
}
