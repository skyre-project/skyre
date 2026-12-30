// name: BSTHashMap::GrowIfNeeded  // src: GUESS (confidence: medium) (null table seeds size 8; grows to 2*cap+2 when load factor exceeds threshold)
// sub_140d12020: hash table reserve/grow check
#include <stdint.h>

namespace {
struct Struct_140d12020_p;
}

// Opaque_140d12020_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d12020_a2;

namespace {
// Struct_140d12020_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d12020_a1 {
    Struct_140d12020_p* table;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d12020_a1) == 0x8, "Struct_140d12020_a1 layout");
}

namespace {
// Struct_140d12020_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d12020_p {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned long long capacity;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d12020_p) == 0x10, "Struct_140d12020_p layout");
}

extern "C" void* GHashSetBase_setRawCapacity_14d00(void* a1, void* heapOwner, unsigned long long a3);  // 140d14d00

extern "C" void* sub_140d12020(Struct_140d12020_a1* table /* src: GUESS (medium) */, Opaque_140d12020_a2* heapOwner /* src: GUESS (medium) */) {
    Struct_140d12020_p* p = table->table;
    if (!p)
        return GHashSetBase_setRawCapacity_14d00(table, heapOwner, 8);
    unsigned long long cap = p->capacity;
    unsigned long long count = p->count;
    if (5 * count <= 4 * cap + 4)
        return (void*)count;
    return GHashSetBase_setRawCapacity_14d00(table, heapOwner, 2 * cap + 2);
}
