// name: BSTScatterTable::GrowIfNeeded  // src: GUESS (confidence: medium) (allocates first if null, grows to 2*cap+2 when count exceeds 4/5 load factor)
// sub_140d1e7f0: grows hash table via sub_140d2f690 if unallocated or load factor exceeds 4/5
#include <stdint.h>

namespace {
struct Struct_140d1e7f0_v2;
}

namespace {
// Struct_140d1e7f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1e7f0_a1 {
    Struct_140d1e7f0_v2* table;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1e7f0_a1) == 0x8, "Struct_140d1e7f0_a1 layout");
}

namespace {
// Struct_140d1e7f0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1e7f0_v2 {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1e7f0_v2) == 0x10, "Struct_140d1e7f0_v2 layout");
}

extern "C" void* GHashSetBase_GHashNode_GASString_GASValue_setRawCapacity(void* tableRef, long long heapOwner, unsigned long long newCount);  // 140d2f690

extern "C" void* sub_140d1e7f0(Struct_140d1e7f0_a1* object /* src: GUESS (low) */, long long heapOwner /* src: GUESS (medium) */) {
    Struct_140d1e7f0_v2* unk00 = object->table;
    if (!unk00)
        return GHashSetBase_GHashNode_GASString_GASValue_setRawCapacity(object, heapOwner, 8);
    uint64_t unk08 = unk00->sizeMask;
    uint64_t count = unk00->count;
    if (5 * count <= 4 * unk08 + 4)
        return (void*)count;
    return GHashSetBase_GHashNode_GASString_GASValue_setRawCapacity(object, heapOwner, 2 * unk08 + 2);
}
