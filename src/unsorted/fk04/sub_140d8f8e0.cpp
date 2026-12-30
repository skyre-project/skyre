// name: HashSetBase::CheckCapacity  // src: GUESS (confidence: medium) (null-table allocates 8 slots; grows to 2*mask+1 when 5*count exceeds 4*mask+1)
// sub_140d8f8e0: Scaleform hash table check/grow capacity
#include <stdint.h>

namespace {
// Struct_140d8f8e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8f8e0_a1 {
    void* table;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8f8e0_a1) == 0x8, "Struct_140d8f8e0_a1 layout");
}

namespace {
// Struct_140d8f8e0_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8f8e0_t {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned long long mask;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8f8e0_t) == 0x10, "Struct_140d8f8e0_t layout");
}

extern "C" void* GHashSetBase_setRawCapacity_9eb10(void* table, unsigned long long a2, unsigned long long newCount);  // 140d9eb10

extern "C" void* sub_140d8f8e0(Struct_140d8f8e0_a1* table /* src: GUESS (low) */, unsigned long long heapOwner /* src: GUESS (low) */) {
    Struct_140d8f8e0_t* t = (Struct_140d8f8e0_t*)table->table;
    if (!t)
        return GHashSetBase_setRawCapacity_9eb10(table, heapOwner, 8);
    uint64_t mask = t->mask;
    uint64_t count = t->count;
    if (5 * count <= 4 * mask + 4)
        return (void*)count;
    return GHashSetBase_setRawCapacity_9eb10(table, heapOwner, 2 * mask + 2);
}
