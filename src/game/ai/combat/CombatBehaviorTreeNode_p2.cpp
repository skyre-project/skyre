// CombatBehaviorTreeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorTreeNode.cpp.
#include "types/CombatBehaviorTreeNode.h"
#include <stdint.h>
#include "skd_ints.h"
namespace {
struct Item {
    uint64_t pad0;
    uint64_t key;
};

struct Container {
    char pad0[0x18];
    Item** data;
    uint32_t size;
};
}

// sub_140875510  name: CombatBehaviorTreeNode::FindChildIndex  // src: FO4_PDB (CombatBehaviorTreeNode::FindChildIndex, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.736), agrees with candidate rank 1)
// sub_140875510: find index of element whose +0x8 field matches *key, or -1
uint32_t CombatBehaviorTreeNode::FindChildIndex(const u64* key) {
    SKD_FN(140875510);
    const Container* self = (const Container*)this;
    uint32_t count = self->size;
    uint32_t idx = 0;
    if (count) {
        Item** data = self->data;
        uint64_t target = (const uint64_t)(*key);
        while (data[idx]->key != target) {
            if (++idx >= count)
                return 0xFFFFFFFFu;
        }
        return idx;
    }
    return 0xFFFFFFFFu;
}
