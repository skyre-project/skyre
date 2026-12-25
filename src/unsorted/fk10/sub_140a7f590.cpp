// name: std::_Tree_val::_Lrotate  // src: GUESS (confidence: high) (left rotation of a red-black tree node, with head-parent and isNil checks typical of MSVC STL)
// sub_140a7f590 — red-black tree left rotation (std::_Tree_val::_Lrotate)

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
}  // namespace

extern "C" void sub_140a7f590(Tree* tree, TreeNode* node) {
    TreeNode* right = node->right;
    node->right = right->left;

    if (!right->left->isNil) {
        right->left->parent = node;
    }

    right->parent = node->parent;

    if (node == tree->head->parent) {
        tree->head->parent = right;
    } else if (node == node->parent->left) {
        node->parent->left = right;
    } else {
        node->parent->right = right;
    }

    right->left = node;
    node->parent = right;
}
