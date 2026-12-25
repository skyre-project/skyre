// name: std::_Tree_val::_Lrotate_1412b3fa0  // src: GUESS (confidence: high) (std::_Tree_val::_Lrotate (red-black tree left rotation))
// sub_1412b3fa0: std::_Tree_val::_Lrotate (red-black tree left rotation)
#include <stdint.h>

namespace {
struct Node {
    Node* left;                         // +0x00
    Node* parent;                       // +0x08
    Node* right;                        // +0x10
    char color;                         // +0x18
    char isnil;                         // +0x19
};

struct Tree {
    Node* head;  // +0x00
};
}  // namespace

extern "C" void sub_1412b3fa0(Tree* self, Node* x) {
    Node* y = x->right;
    x->right = y->left;
    if (!y->left->isnil) {
        y->left->parent = x;
    }
    y->parent = x->parent;
    if (x == self->head->parent) {
        self->head->parent = y;
    } else if (x == x->parent->left) {
        x->parent->left = y;
    } else {
        x->parent->right = y;
    }
    y->left = x;
    x->parent = y;
}
