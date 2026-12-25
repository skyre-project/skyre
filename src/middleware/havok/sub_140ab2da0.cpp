// name: hkStackTracer::CallTree::removeNodeIfUnused  // src: FO4_PDB (order: between 140ab2a20 and 140ab2eb0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 151, here 151)
// Takes a node out of the tree of calls when nobody needs it any more, and after it the calls above it that were only there for it.
#include <stddef.h>

namespace {
constexpr int kNone = -1;

struct Node {  // hkStackTracer::CallTree::Node
    unsigned long long value;           // 00
    int parent;                         // 08
    int firstChild;                     // 0C
    int next;                           // 10
    int usageCount;                     // 14
};
static_assert(sizeof(Node) == 0x18, "hkStackTracer::CallTree::Node layout");

struct CallTree {  // hkStackTracer::CallTree
    Node* nodes;                        // 00
    char unk08[0x10];                   // 08
    int rootNode;                       // 18
    int firstFreeNode;                  // 1C
};
static_assert(offsetof(CallTree, rootNode) == 0x18 && offsetof(CallTree, firstFreeNode) == 0x1C, "hkStackTracer::CallTree layout");
}  // namespace

extern "C" void sub_140ab2da0(CallTree* self, int index) {
    Node& node = self->nodes[index];
    if (node.usageCount != 0 || node.firstChild != kNone)
        return;
    if (node.parent == kNone) {
        self->rootNode = kNone;
    } else {
        int* link = &self->nodes[node.parent].firstChild;
        while (*link != index)
            link = &self->nodes[*link].next;
        *link = node.next;
        sub_140ab2da0(self, node.parent);
    }
    node.next = self->firstFreeNode;
    self->firstFreeNode = index;
}
