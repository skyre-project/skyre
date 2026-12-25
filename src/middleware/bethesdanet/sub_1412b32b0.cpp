// name: std::_Tree::_Insert_nohint  // src: GUESS (confidence: high) (the runtime's insertion into a red-black tree, with a node that exists already)
// Puts a node into a map unless its key is there already; then the node is deleted. Returns the node with this key and whether it
// is the new one.
#include <stddef.h>

using Key = unsigned long long;
struct Node {
    Node* left;                         // 00
    Node* parent;                       // 08
    Node* right;                        // 10
    char color;                         // 18
    bool isNil;                         // 19
    char pad1a[6];                      // 1a
    Key key;                            // 20
    void* value;                        // 28
};
static_assert(sizeof(Node) == 0x30, "std::map node layout");
struct Tree {
    Node* head;                         // 00
    size_t size;                        // 08
};
struct InsertResult {
    Node* node;                         // 00
    bool isInserted;                    // 08
};
extern "C" Node** std_Tree_Insert_at_b3030(Tree* self, Node** result, bool addLeft, Node* where, const Key* key, Node* node);  // 1412b3030: _Insert_at
extern "C" void sub_1412b3bc0(Tree* self, Node* node);  // destroys a node
extern "C" void operator_delete_sized(void* block, size_t bytes);  // 1415a743c: operator delete

// The node before this one in the order of the keys.
static __forceinline Node* Previous(Node* node) {
    if (node->isNil)
        return node->right;
    if (!node->left->isNil) {
        Node* previous = node->left;
        while (!previous->right->isNil)
            previous = previous->right;
        return previous;
    }
    Node* previous = node;
    Node* parent = node->parent;
    while (!parent->isNil && previous == parent->left) {
        previous = parent;
        parent = parent->parent;
    }
    return previous->isNil ? previous : parent;
}

static __forceinline InsertResult* Insert(Tree* self, InsertResult* result, bool addLeft, Node* where, const Key* key, Node* node) {
    Node* inserted;
    result->node = *std_Tree_Insert_at_b3030(self, &inserted, addLeft, where, key, node);
    result->isInserted = true;
    return result;
}

extern "C" InsertResult* sub_1412b32b0(Tree* self, InsertResult* result, bool leftOfEqual, const Key* key, Node* node) {
    try {
        Node* where = self->head;
        bool addLeft = true;
        for (Node* child = where->parent; !child->isNil; child = addLeft ? child->left : child->right) {
            where = child;
            addLeft = leftOfEqual ? child->key >= *key : *key < child->key;
        }
        Node* previous = where;
        if (addLeft) {
            if (where == self->head->left)
                return Insert(self, result, true, where, key, node);
            previous = Previous(where);
        }
        if (previous->key < *key)
            return Insert(self, result, addLeft, where, key, node);
        operator_delete_sized(node, sizeof(Node));
        result->node = previous;
        result->isInserted = false;
        return result;
    } catch (...) {
        sub_1412b3bc0(self, node);
        throw;
    }
}
