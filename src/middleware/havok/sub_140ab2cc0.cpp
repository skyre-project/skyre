// name: hkStackTracer::CallTree::getFreeNode  // src: GUESS (confidence: medium) (a tree of call stacks: nodes of a return address, parent, first child, next sibling and a use count; sub_140ab28b0 inserts a stack with it)
// sub_140ab2cc0: a fresh node of the call tree: a node from the list of freed ones if there is one, else a new one at
// the end of the node array (which grows in the tree's own allocator). The node is cleared and its index returned.
#include "types/_hk.h"

namespace {
struct Struct_140ab2cc0_node {
    unsigned long long value;           // 00  a return address
    int parent;                         // 08
    int firstChild;                     // 0C
    int next;                           // 10  the next sibling, or the next free node
    int usageCount;                     // 14
};
static_assert(sizeof(Struct_140ab2cc0_node) == 0x18, "Struct_140ab2cc0_node layout");

struct Struct_140ab2cc0_tree {
    clib::hkArrayOf<Struct_140ab2cc0_node> nodes;  // 00
    void* allocator;                               // 10  the nodes' allocator
    int rootNode;                                  // 18
    int firstFreeNode;                             // 1C  -1: none
};
static_assert(sizeof(Struct_140ab2cc0_tree) == 0x20, "Struct_140ab2cc0_tree layout");

const int kNoNode = -1;
const int kArrayCapacityMask = 0x3FFFFFFF;

__forceinline void Clear(Struct_140ab2cc0_tree* tree, int index) {
    // each store goes through the array pointer again, as in retail
    tree->nodes.items[index].value = 0;
    tree->nodes.items[index].parent = kNoNode;
    tree->nodes.items[index].firstChild = kNoNode;
    tree->nodes.items[index].next = kNoNode;
    tree->nodes.items[index].usageCount = 0;
}
}

extern "C" int hkArrayUtil_reserveMore(void* allocator, void* array, int elementBytes);  // 140aa3780: hkArrayUtil::_reserveMore

extern "C" int sub_140ab2cc0(Struct_140ab2cc0_tree* self /* src: GUESS (high) */) {
    const int index = self->firstFreeNode;
    if (index != kNoNode) {
        self->firstFreeNode = self->nodes.items[index].next;
        Clear(self, index);
        return index;
    }
    const int added = self->nodes.size;
    if (added == (self->nodes.capacityAndFlags & kArrayCapacityMask))
        hkArrayUtil_reserveMore(self->allocator, &self->nodes, sizeof(Struct_140ab2cc0_node));
    ++self->nodes.size;
    Clear(self, added);
    return added;
}
