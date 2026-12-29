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

extern "C" __int64 sub_140bd8920(Struct_140bd8920_a1* a1, __int64 a2, __int64 a3, __int64 a4) {
    __int64 result;
    try {
        int i = a1->size - 1;
        if (i >= 0) {
            __int64 v8 = a1->data + 8LL * i;
            do {
                result = hkStringPtr_dtor((void*)v8);
                v8 -= 8;
                --i;
            } while (i >= 0);
        }
        a1->size = 0;
        int cap = a1->capacityAndFlags;
        if (cap >= 0) {
            unsigned bytes = (unsigned)(cap & 0x3fffffff) << 3;
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, (void*)a1->data, bytes);
        }
        a1->capacityAndFlags = 0x80000000;
        a1->data = 0;
        return result;
    } catch (...) {
        throw;
    }
}
