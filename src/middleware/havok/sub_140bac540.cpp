// name: hkArray<int>::~hkArray_140bac540  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 4 bytes unless the block is not its own)
// sub_140bac540: reset a counted array header (+0 ptr, +8 zero, +0xC count/flag); frees via vtbl+0x20 when count>=0.
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names


extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140bac540(clib::hkArray* self /* src: GUESS (high) */) {
    int capFlags = self->capacityAndFlags;
    self->size = 0;
    long long result;
    if (capFlags < 0) {
        self->data = 0;
        self->capacityAndFlags = 0x80000000u;
    } else {
        unsigned n = (unsigned)(capFlags & 0x3fffffff) << 2;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->data, n);
        self->data = 0;
        self->capacityAndFlags = 0x80000000u;
    }
    return result;
}
