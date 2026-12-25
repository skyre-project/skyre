// name: hkArray<Record0x30>::~hkArray  // src: GUESS (confidence: high) (sets the size to 0, frees capacity * 0x30 bytes through the container heap allocator unless the block is not its own)
// sub_1401b2aa0: reset container; if capacity valid, free buffer via global allocator vtbl[4] (48-byte elements), then zero ptr and set cap=0x80000000.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401b2aa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b2aa0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_1401b2aa0_a1) == 0x10, "Struct_1401b2aa0_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 sub_1401b2aa0(Struct_1401b2aa0_a1* p) {
    Struct_1401b2aa0_a1* a1 = p;
    a1->unk08 = 0;
    unsigned int cap = a1->unk0C;
    __int64 result = cap;
    if ((int)cap < 0) {
        a1->unk00 = 0;
        a1->unk0C = 0x80000000;
    } else {
        try {
            unsigned int sz = 0x30 * (cap & 0x3fffffff);
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk00, sz);
        } catch (...) {
            throw;
        }
        a1->unk00 = 0;
        a1->unk0C = 0x80000000;
    }
    return result;
}
