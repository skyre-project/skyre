// name: hkArray<int>::~hkArray_140bac540  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 4 bytes unless the block is not its own)
// sub_140bac540: reset a counted array header (+0 ptr, +8 zero, +0xC count/flag); frees via vtbl+0x20 when count>=0.
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bac540_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140bac540_a1 {
    void* data;                        // 00
    int size;                          // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_140bac540_a1) == 0x10, "Struct_140bac540_a1 layout");
}

extern "C" char DAT_1420bce08[];

extern "C" long long sub_140bac540(Struct_140bac540_a1* a1) {
    int v1 = a1->capacityAndFlags;
    a1->size = 0;
    long long result;
    if (v1 < 0) {
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000u;
    } else {
        unsigned n = (unsigned)(v1 & 0x3fffffff) << 2;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->data, n);
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000u;
    }
    return result;
}
