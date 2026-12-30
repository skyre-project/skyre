// name: BSTScatterTable::GrowIfNeeded  // src: GUESS (confidence: medium) (null-table init to size 8, grows to 2*mask+2 when count exceeds 80% load)
// sub_140dcd440: hash table load-factor check and grow/rehash trigger
#include <stdint.h>

namespace {
struct Struct_140dcd440_p;
}

// Opaque_140dcd440_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dcd440_a2;

namespace {
// Struct_140dcd440_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcd440_a1 {
    Struct_140dcd440_p* table;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcd440_a1) == 0x8, "Struct_140dcd440_a1 layout");
}

namespace {
// Struct_140dcd440_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcd440_p {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned long long mask;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dcd440_p) == 0x10, "Struct_140dcd440_p layout");
}

extern "C" uint64_t GHashSetBase_GHashNode_GAllocatorGH_GHashsetNodeEntry_setRawCapacity(void* self, void* heapOwner, uint64_t newMask);  // 140dcea60

extern "C" uint64_t sub_140dcd440(Struct_140dcd440_a1* table /* src: GUESS (medium) */, Opaque_140dcd440_a2* heapOwner /* src: GUESS (medium) */) {
    Struct_140dcd440_p* p = table->table;
    if (!p)
        return GHashSetBase_GHashNode_GAllocatorGH_GHashsetNodeEntry_setRawCapacity(table, heapOwner, 8);
    uint64_t mask = p->mask;
    uint64_t count = p->count;
    if (5 * count <= 4 * mask + 4)
        return count;
    return GHashSetBase_GHashNode_GAllocatorGH_GHashsetNodeEntry_setRawCapacity(table, heapOwner, 2 * mask + 2);
}
