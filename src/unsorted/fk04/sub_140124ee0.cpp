// name: std::_Tree_val::_Lrotate  // src: GUESS (confidence: high) (left rotation: lifts whereNode->right, reattaches subtree, fixes head/parent links)
// sub_140124ee0: std::_Tree_val::_Lrotate (red-black tree left rotation)

namespace {
struct TreeNode {
    TreeNode* left;                     // +0x00
    TreeNode* parent;                   // +0x08
    TreeNode* right;                    // +0x10
    char color;                         // +0x18
    char isNil;                         // +0x19
};

struct Tree {
    TreeNode* head;
};
}  // namespace

extern "C" void sub_140124ee0(Tree* tree, TreeNode* whereNode) {
    TreeNode* node = whereNode->right;
    whereNode->right = node->left;
    if (!node->left->isNil) {
        node->left->parent = whereNode;
    }
    node->parent = whereNode->parent;
    if (whereNode == tree->head->parent) {
        tree->head->parent = node;
    } else if (whereNode == whereNode->parent->left) {
        whereNode->parent->left = node;
    } else {
        whereNode->parent->right = node;
    }
    node->left = whereNode;
    whereNode->parent = node;
}
