// name: std::_Tree::_Insert_at  // src: GUESS (confidence: high) (red-black insert with Lrotate/Rrotate fixup, "map/set<T> too long" throw, MSVC _Tree layout)
// sub_14058e330: std::_Tree::_Insert_at (red-black tree insert + rebalance, 0x48-byte nodes)
#include <stdint.h>
#include <stddef.h>

extern "C" void DestroyStringTreeNode(void* tree, void* node);  // 14058f300
extern "C" void crt_Tree_Rrotate(void* tree, void* node);  // 14058fce0
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

namespace {

struct TreeNode {
    TreeNode* left;                     // +0x00
    TreeNode* parent;                   // +0x08
    TreeNode* right;                    // +0x10
    char color;                         // +0x18 (0 = Red, 1 = Black)
    char isNil;                         // +0x19
    char pad[0x2E];  // total 0x48 (max_size = 0x38E38E38E38E38D)
};

struct Tree {
    TreeNode* myhead;                   // +0x00
    size_t mysize;                      // +0x08
};

struct TreeIter {
    TreeNode* ptr;
};

__forceinline void Lrotate(Tree* tree, TreeNode* where) {
    TreeNode* pnode = where->right;
    where->right = pnode->left;
    if (!pnode->left->isNil) {
        pnode->left->parent = where;
    }
    pnode->parent = where->parent;
    if (where == tree->myhead->parent) {
        tree->myhead->parent = pnode;
    } else if (where == where->parent->left) {
        where->parent->left = pnode;
    } else {
        where->parent->right = pnode;
    }
    pnode->left = where;
    where->parent = pnode;
}

__forceinline void Rrotate(Tree* tree, TreeNode* where) {
    TreeNode* pnode = where->left;
    where->left = pnode->right;
    if (!pnode->right->isNil) {
        pnode->right->parent = where;
    }
    pnode->parent = where->parent;
    if (where == tree->myhead->parent) {
        tree->myhead->parent = pnode;
    } else if (where == where->parent->right) {
        where->parent->right = pnode;
    } else {
        where->parent->left = pnode;
    }
    pnode->right = where;
    where->parent = pnode;
}

}  // namespace

extern "C" TreeIter* sub_14058e330(
    Tree* self, /* src: GUESS (high) */
    TreeIter* result, /* src: GUESS (medium) */
    bool addLeft, /* src: GUESS (medium) */
    TreeNode* where, /* src: GUESS (medium) */
    const void* value, /* src: GUESS (medium) the key and value newNode was made from; not used */
    TreeNode* newNode /* src: GUESS (high) */) {
    // Throw if the tree is already at max_size; newNode is released first.
    if (self->mysize >= 0x38E38E38E38E38DULL) {
        DestroyStringTreeNode(self, newNode);
        std_Xlength_error_a6ca9("map/set<T> too long");
    }
    ++self->mysize;
    newNode->parent = where;
    if (where == self->myhead) {
        self->myhead->parent = newNode;
        self->myhead->left = newNode;
        self->myhead->right = newNode;
    } else if (addLeft) {
        where->left = newNode;
        if (where == self->myhead->left) {
            self->myhead->left = newNode;
        }
    } else {
        where->right = newNode;
        if (where == self->myhead->right) {
            self->myhead->right = newNode;
        }
    }

    // Fix red-red violations up the tree.
    for (TreeNode* pnode = newNode; pnode->parent->color == 0;) {  // src: GUESS (medium)
        if (pnode->parent == pnode->parent->parent->left) {
            TreeNode* puncle = pnode->parent->parent->right;  // src: GUESS (medium)
            if (puncle->color == 0) {
                pnode->parent->color = 1;
                puncle->color = 1;
                pnode->parent->parent->color = 0;
                pnode = pnode->parent->parent;
            } else {
                if (pnode == pnode->parent->right) {
                    pnode = pnode->parent;
                    Lrotate(self, pnode);
                }
                pnode->parent->color = 1;
                pnode->parent->parent->color = 0;
                Rrotate(self, pnode->parent->parent);
            }
        } else {
            TreeNode* puncle = pnode->parent->parent->left;  // src: GUESS (medium)
            if (puncle->color == 0) {
                pnode->parent->color = 1;
                puncle->color = 1;
                pnode->parent->parent->color = 0;
                pnode = pnode->parent->parent;
            } else {
                if (pnode == pnode->parent->left) {
                    pnode = pnode->parent;
                    crt_Tree_Rrotate(self, pnode);
                }
                pnode->parent->color = 1;
                pnode->parent->parent->color = 0;
                Lrotate(self, pnode->parent->parent);
            }
        }
    }

    self->myhead->parent->color = 1;
    result->ptr = newNode;
    return result;
}
