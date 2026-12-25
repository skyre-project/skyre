// name: Tree_LeftRotate  // src: GUESS (confidence: high) (standard red-black left rotation: swaps x->right with its left child, fixes parent links and head->p)
// sub_1412ff890: red-black tree left rotation (_Lrotate)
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
}  // namespace

extern "C" void sub_1412ff890(Tree* tree, TreeNode* x) {
    TreeNode* y = x->right;
    x->right = y->left;
    if (!y->left->isNil) {
        y->left->parent = x;
    }
    y->parent = x->parent;
    if (x == tree->head->parent) {
        tree->head->parent = y;
    } else if (x == x->parent->left) {
        x->parent->left = y;
    } else {
        x->parent->right = y;
    }
    y->left = x;
    x->parent = y;
}
