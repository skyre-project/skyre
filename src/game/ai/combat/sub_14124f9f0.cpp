// name: CombatPairList::FindPairIndex  // src: GUESS (confidence: medium) (linear scan of a pointer array comparing unordered key0,key1 pairs, returns index or -1)
// Search a1's pointer array for a matching (key0,key1) pair in either order; returns index or -1.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14124f9f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124f9f0_entry {
    long long startVertex;                    // 00  src: GUESS (medium)
    long long endVertex;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124f9f0_entry) == 0x10, "Struct_14124f9f0_entry layout");
}

namespace {
// Struct_14124f9f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124f9f0_self {
    unsigned char _pad_0[0x28];
    void* entries;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned int count;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14124f9f0_self) == 0x40, "Struct_14124f9f0_self layout");
}

extern "C" int sub_14124f9f0(Struct_14124f9f0_self* self /* src: GUESS (medium) */, Struct_14124f9f0_entry* key /* src: GUESS (medium) */) {
    unsigned int count = self->count;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (high)
    if (!count)
        return -1;
    long long** entries = (long long**)self->entries;  // src: GUESS (medium)
    long long key0 = key->startVertex;  // src: GUESS (high)
    while (1) {
        Struct_14124f9f0_entry* entry = (Struct_14124f9f0_entry*)entries[index];  // src: GUESS (medium)
        if (entry->startVertex == key0 && entry->endVertex == key->endVertex)
            break;
        if (entry->startVertex == key->endVertex && entry->endVertex == key0)
            break;
        index++;
        if (index >= count)
            return -1;
    }
    return index;
}
