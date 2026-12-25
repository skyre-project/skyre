// name: std::_Tree_val::_Lrotate  // src: GUESS (confidence: high) (rotates right child up via myhead root and isNil sentinel checks, MSVC _Tree layout)
// sub_14058fad0: red-black tree left rotation (std::_Tree_val::_Lrotate)

namespace {
struct TreeNode {
    TreeNode* left;                     // +0x00
    TreeNode* parent;                   // +0x08
    TreeNode* right;                    // +0x10
    char pad18;                         // +0x18
    char isNil;                         // +0x19
};

struct TreeHead {
    TreeNode* myhead;
};
}  // namespace

extern "C" void sub_14058fad0(TreeHead* self, TreeNode* where) {
    TreeNode* pnode = where->right;
    where->right = pnode->left;
    if (!pnode->left->isNil) {
        pnode->left->parent = where;
    }
    pnode->parent = where->parent;
    if (where == self->myhead->parent) {
        self->myhead->parent = pnode;
    } else if (where == where->parent->left) {
        where->parent->left = pnode;
    } else {
        where->parent->right = pnode;
    }
    pnode->left = where;
    where->parent = pnode;
}
