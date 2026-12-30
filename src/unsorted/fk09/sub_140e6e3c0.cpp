// name: BSTHashMap::GrowIfNeeded  // src: GUESS (confidence: medium) (null-table init to size 8; grows to 2*cap+2 when count exceeds ~0.8 load factor)
// sub_140e6e3c0: checks hash table load factor and reserves/rehashes via sub_140e733b0 if needed
#include <stdint.h>

namespace {
struct Struct_140e6e3c0_v2;
}

namespace {
// Struct_140e6e3c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6e3c0_a1 {
    Struct_140e6e3c0_v2* table;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6e3c0_a1) == 0x8, "Struct_140e6e3c0_a1 layout");
}

namespace {
// Struct_140e6e3c0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6e3c0_v2 {
    long long count;                    // 00  src: GUESS (low)
    long long sizeMask;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6e3c0_v2) == 0x10, "Struct_140e6e3c0_v2 layout");
}

extern "C" long long* GHashSetBase_GFxGlyphParam_setRawCapacity(void* table, long long heapOwner, unsigned long long count);  // 140e733b0

extern "C" long long* sub_140e6e3c0(Struct_140e6e3c0_a1* object /* src: GUESS (low) */, long long heapOwner /* src: GUESS (medium) */) {
    Struct_140e6e3c0_v2* unk00 = object->table;
    if (!unk00)
        return GHashSetBase_GFxGlyphParam_setRawCapacity(object, heapOwner, 8);
    unsigned long long unk08 = unk00->sizeMask;
    unsigned long long count = unk00->count;
    if (5 * count <= 4 * unk08 + 4)
        return (long long*)count;
    return GHashSetBase_GFxGlyphParam_setRawCapacity(object, heapOwner, 2 * unk08 + 2);
}
