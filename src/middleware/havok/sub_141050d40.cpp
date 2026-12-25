// name: hkArray<void*>::~hkArray_141050d40  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// sub_141050d40: clear a buffer header (count=0, free storage via allocator vtbl+0x20 unless flagged, cap=0x80000000)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141050d40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141050d40_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_141050d40_a1) == 0x10, "Struct_141050d40_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80

extern "C" void sub_141050d40(Struct_141050d40_a1* a1) {
    try {
        a1->unk08 = 0;
        int v = a1->unk0C;
        if (v < 0) {
            a1->unk00 = 0;
            a1->unk0C = 0x80000000u;
        } else {
            unsigned n = ((unsigned)v & 0x3fffffffu) * 8u;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->unk00, n);
            a1->unk00 = 0;
            a1->unk0C = 0x80000000u;
        }
    } catch (...) {
        throw;
    }
}
