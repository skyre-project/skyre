// name: std::_Tree::erase  // src: GUESS (confidence: high) (the runtime's removal of a range from a red-black tree whose values are shared pointers)
// Removes the items [first, last) from a map. Returns the iterator behind them.
#include <stddef.h>
#include "bnet_containers.h"
#include "msvc_shared_ptr.h"

struct Node {
    Node* left;                         // 00
    Node* parent;                       // 08
    Node* right;                        // 10
    char color;                         // 18
    bool isNil;                         // 19
    char pad1a[6];                      // 1a
    unsigned long long key;             // 20
    msvc::SharedPointer value;          // 28
};
static_assert(offsetof(Node, value) == 0x28 && sizeof(Node) == 0x38, "std::map node layout");
struct Tree {
    Node* head;                         // 00  its parent is the root, left and right are the first and the last node
    size_t size;                        // 08
};
extern "C" void std_Tree_Erase_ff470(Tree* self, Node* root);  // 1412ff470: destroys a node and everything below it
extern "C" Node* std_Tree_Extract_ff530(Tree* self, Node* node);  // 1412ff530: _Extract: takes a node out of the tree

// The node behind this one in the order of the keys.
static __forceinline Node* Next(Node* node) {
    if (!node->right->isNil) {
        Node* next = node->right;
        while (!next->left->isNil)
            next = next->left;
        return next;
    }
    Node* parent = node->parent;
    while (!parent->isNil && node == parent->right) {
        node = parent;
        parent = parent->parent;
    }
    return parent;
}

static __forceinline void Clear(Tree* self) {
    Node* head = self->head;
    std_Tree_Erase_ff470(self, head->parent);
    self->head->parent = head;
    self->head->left = head;
    self->head->right = head;
    self->size = 0;
}

extern "C" Node** sub_1412ffa30(Tree* self, Node** result, Node* first, Node* last) {
    if (first == self->head->left && last == self->head) {
        Clear(self);
        *result = self->head->left;
        return result;
    }
    while (first != last) {
        Node* node = first;
        first = Next(node);
        node = std_Tree_Extract_ff530(self, node);
        if (node->value.count)
            node->value.count->Release();
        bnet::Free(node);
    }
    *result = first;
    return result;
}
