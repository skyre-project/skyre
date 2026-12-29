// name: hkArray<void*>::~hkArray_141050d40  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// sub_141050d40: clear a buffer header (count=0, free storage via allocator vtbl+0x20 unless flagged, cap=0x80000000)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141050d40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_141050d40_a1 {
    void* data;                        // 00
    unsigned int size;                 // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_141050d40_a1) == 0x10, "Struct_141050d40_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80

extern "C" void sub_141050d40(Struct_141050d40_a1* a1) {
    try {
        a1->size = 0;
        int v = a1->capacityAndFlags;
        if (v < 0) {
            a1->data = 0;
            a1->capacityAndFlags = 0x80000000u;
        } else {
            unsigned n = ((unsigned)v & 0x3fffffffu) * 8u;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->data, n);
            a1->data = 0;
            a1->capacityAndFlags = 0x80000000u;
        }
    } catch (...) {
        throw;
    }
}
