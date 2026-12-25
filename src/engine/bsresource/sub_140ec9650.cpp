// name: BSResourceTree::Reset  // src: GUESS (confidence: medium) (iterative post-order walk frees all nodes but root, then sets root count to empty and depth to 1)
// Empties a B+ tree: frees every node except the root, children before their parents. The caller's cursor keeps the place
// in the tree meanwhile and stands on the empty root at the end.
#include <stddef.h>
#include <string.h>

struct Node {
    long long items[75];                // 000  keys, or the entries in a leaf
    Node* children[52];                 // 258
    unsigned int unk3F8;                // 3F8
    unsigned int state;                 // 3FC  number of items, and the mark of a leaf

    static const unsigned int kLeaf = 0x80000000;
    __forceinline bool IsLeaf() const { return (state & kLeaf) != 0; }
    __forceinline void MakeEmptyLeaf() {
        memset(items, 0, (state & ~kLeaf) * sizeof(items[0]));
        state = kLeaf;
    }
};
static_assert(sizeof(Node) == 0x400 && offsetof(Node, children) == 0x258, "Node layout");

struct NodeReference {
    Node* node;                         // 00
    Node* where;                        // 08  what `node` was looked up by
};

struct Tree {
    void* allocator;                    // 00
    NodeReference root;                 // 08
    unsigned int size;                  // 18
    unsigned int depth;                 // 1C  1: the root is a leaf
};

struct Cursor {
    static const unsigned int kMaxDepth = 8;
    NodeReference path[kMaxDepth];      // 00  the nodes from the root down
    unsigned int index[kMaxDepth];      // 80  which child comes next, at each of them
    unsigned int depth;                 // A0
};
static_assert(offsetof(Cursor, depth) == 0xA0, "Cursor layout");

extern "C" void BSResource_FreeBuffer(void* allocator, Node* node);  // 140ed7780

// Moves the cursor from the root to the first leaf of a tree.
static __forceinline void GoToFirstLeaf(Cursor* cursor, unsigned int depth) {
    for (unsigned int level = 0; level < depth; ++level) {
        cursor->index[level] = 0;
        const Node* node = cursor->path[level].node;
        if (!node->IsLeaf() && cursor->path[level + 1].where != node->children[0])
            cursor->path[level + 1] = {node->children[0], node->children[0]};
    }
}

// Goes down from a level: to the given child first, then always to the first one. Returns the level of the leaf.
static __forceinline unsigned int DescendToLeaf(Cursor* cursor, unsigned int level, unsigned int child) {
    for (;;) {
        cursor->index[level] = child;
        const Node* node = cursor->path[level].node;
        if (node->IsLeaf())
            return level;
        ++level;
        cursor->path[level] = {node->children[child], node->children[child]};
        child = 0;
    }
}

extern "C" void sub_140ec9650(Tree* self, Cursor* cursor) {
    if (self->depth > 1) {
        if (cursor->path[0].node != self->root.node)
            cursor->path[0] = self->root;

        GoToFirstLeaf(cursor, self->depth);
        unsigned int level = self->depth - 1;
        while (level) {
            cursor->path[level].node->MakeEmptyLeaf();
            // Goes up and frees the finished nodes until one has another child.
            do {
                BSResource_FreeBuffer(self->allocator, cursor->path[level].node);
                cursor->path[level] = {};
                --level;
                Node* parent = cursor->path[level].node;
                const unsigned int child = cursor->index[level] + 1;
                if (child <= parent->state) {
                    level = DescendToLeaf(cursor, level, child);
                    break;
                }
                if (level)
                    parent->state = 0;
            } while (level);
        }

        for (unsigned int i = 1; i < self->depth; ++i) {
            cursor->path[i].where = nullptr;
            cursor->index[i] = 0;
        }
    } else {
        self->root.node->MakeEmptyLeaf();
    }
    self->root.node->state = Node::kLeaf;
    cursor->depth = 1;
    self->size = 0;
    self->depth = 1;
}
