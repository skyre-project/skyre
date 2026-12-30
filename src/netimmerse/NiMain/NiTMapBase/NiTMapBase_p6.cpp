// NiTMapBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTMapBase.h
#include "engine_slots.h"
#include "types/NiTMapBase.h"

namespace {
// Struct_1407721d0_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407721d0_map {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long buckets;                    // 10  src: GUESS (low)
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407721d0_map) == 0x20, "Struct_1407721d0_map layout");
}

namespace {
// Struct_1407721d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407721d0_node {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407721d0_node) == 0x8, "Struct_1407721d0_node layout");
}

// sub_1407721d0  name: NiTMapBase<DFALL<NiTMapItem<unsigned int,unsigned char> >,unsigned int,unsigned char>::RemoveAll  // src: FO4_PDB (NiTMapBase<DFALL<NiTMapItem<unsigned int,unsigned char> >,unsigned int,unsigned char>::RemoveAll, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// Drains hash buckets at this+0x10 (count at +8), invoking vfuncs +0x20/+0x30 per node; zeroes count at +0x18.
long long NiTMapBase::RemoveAll() {
    SKD_FN(1407721d0);
    Struct_1407721d0_map* map = (Struct_1407721d0_map*)this;  // src: GUESS (medium)
    unsigned int bucketIndex = 0;  // src: GUESS (medium)
    long long result;  // src: GUESS (low)
    if (map->bucketCount) {
        do {
            for (result = map->buckets;
                 ((long long*)result)[(unsigned long long)bucketIndex] != 0;
                 result = map->buckets) {
                char* buckets = (char*)map->buckets;  // src: GUESS (medium)
                Struct_1407721d0_node* node = (Struct_1407721d0_node*)((void**)buckets)[(unsigned long long)bucketIndex];  // src: GUESS (medium)
                ((void**)buckets)[(unsigned long long)bucketIndex] = node->next;
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)map)->ClearValue)(map, node);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)map)->DeleteItem)(map, node);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            bucketIndex = bucketIndex + 1;
        } while (bucketIndex < map->bucketCount);
        map->count = 0;
    } else {
        map->count = 0;
    }
    return result;
}
