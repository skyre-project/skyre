// name: std::_Tree_val::_Rrotate_1412b40e0  // src: GUESS (confidence: high) (std::_Tree::_Rrotate (right rotation of red-black tree node))
// sub_1412b40e0: std::_Tree::_Rrotate (right rotation of red-black tree node)
#include <intrin.h>
#include <stdint.h>

namespace {
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char is_nil;
};

struct Tree {
    TreeNode* head;
};
}  // namespace

extern "C" void sub_1412b40e0(Tree* tree, TreeNode* node) {
    TreeNode* pivot = node->left;
    node->left = pivot->right;
    _ReadWriteBarrier();
    if (!pivot->right->is_nil) {
        pivot->right->parent = node;
    }
    pivot->parent = node->parent;
    if (node == tree->head->parent) {
        tree->head->parent = pivot;
        pivot->right = node;
        node->parent = pivot;
    } else if (node == node->parent->right) {
        node->parent->right = pivot;
        pivot->right = node;
        node->parent = pivot;
    } else {
        node->parent->left = pivot;
        pivot->right = node;
        node->parent = pivot;
    }
}
