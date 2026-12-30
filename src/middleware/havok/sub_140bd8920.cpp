// name: hkArray<hkStringPtr>::~hkArray  // src: GUESS (confidence: high) (destroys the strings from the last to the first, then frees the block)
// sub_140bd8920: array clear -- destroy elements in reverse, zero count, free heap buffer via allocator vtbl+0x20, reset to inline state.
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd8920_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140bd8920_a1 {
    long long data;                    // 00
    int size;                          // 08
    int capacityAndFlags;                          // 0C
};
static_assert(sizeof(Struct_140bd8920_a1) == 0x10, "Struct_140bd8920_a1 layout");
}

extern "C" __int64 hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140bd8920(Struct_140bd8920_a1* self /* src: GUESS (high) */, __int64 a2, __int64 a3, __int64 a4) {
    __int64 result;
    try {
        int i = self->size - 1;
        if (i >= 0) {
            __int64 cursor = self->data + 8LL * i;
            do {
                result = hkStringPtr_dtor((void*)cursor);
                cursor -= 8;
                --i;
            } while (i >= 0);
        }
        self->size = 0;
        int cap = self->capacityAndFlags;
        if (cap >= 0) {
            unsigned bytes = (unsigned)(cap & 0x3fffffff) << 3;
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, (void*)self->data, bytes);
        }
        self->capacityAndFlags = 0x80000000;
        self->data = 0;
        return result;
    } catch (...) {
        throw;
    }
}
