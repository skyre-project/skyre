// name: ReplaceTreeNode  // src: GUESS (confidence: medium) (swaps oldNode for newNode under its parent, moves children over, updates root, nulls old links)
// sub_1411b1400: replaces binary tree node a2 with a3 and clears a2's parent/child links.
#include <stdint.h>

namespace {
struct TreeNode {
    void* pad0;
    void* pad8;
    TreeNode* parent;
    TreeNode* left;
    TreeNode* right;
};
}  // namespace

// Replaces oldNode with newNode in the tree; root is updated when oldNode was the root.
extern "C" void sub_1411b1400(TreeNode** root /* src: GUESS (high) */,
                              TreeNode* oldNode /* src: GUESS (high) */,
                              TreeNode* newNode /* src: GUESS (high) */) {
    TreeNode* parent = oldNode->parent;
    if (parent) {
        if (oldNode == *root) {
            *root = newNode;
        } else {
            if (parent->left == oldNode)
                parent->left = newNode;
            else
                parent->right = newNode;
        }
        if (newNode) {
            // Hand oldNode's children over to newNode.
            newNode->parent = parent;
            TreeNode* left = oldNode->left;
            if (left) {
                newNode->left = left;
                left->parent = newNode;
            }
            TreeNode* right = oldNode->right;
            if (right) {
                newNode->right = right;
                right->parent = newNode;
            }
        }
    }
    oldNode->right = nullptr;
    oldNode->left = nullptr;
    oldNode->parent = nullptr;
}
