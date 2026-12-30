// name: HashTable::CheckResize  // src: GUESS (confidence: medium) (null-table path allocates 8 buckets; otherwise grows to 2*mask+2 when count exceeds 0.8 load factor)
// sub_140e5b0c0: Scaleform hash-table load-factor check and rehash trigger
#include "types/Struct_140e5b0c0.h"
#include <stdint.h>

namespace {
// Struct_140e5b0c0_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5b0c0_t {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned long long mask;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5b0c0_t) == 0x10, "Struct_140e5b0c0_t layout");
}

extern "C" void* GHashSetBase_setRawCapacity_62250(void* self, long long heapOwner, unsigned long long a3);  // 140e62250

extern "C" void* sub_140e5b0c0(Struct_140e5b0c0* table /* src: GUESS (low) */, long long heapOwner /* src: GUESS (medium) */) {
    Struct_140e5b0c0_t* t = (Struct_140e5b0c0_t*)table->unk00;
    if (!t)
        return GHashSetBase_setRawCapacity_62250(table, heapOwner, 8);
    unsigned long long mask = t->mask;
    unsigned long long count = t->count;
    if (5 * count > 4 * mask + 4)
        return GHashSetBase_setRawCapacity_62250(table, heapOwner, 2 * mask + 2);
    return (void*)count;
}
