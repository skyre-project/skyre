// name: hkArray::~hkArray_141054e30  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141054e30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141054e30_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_141054e30_a1) == 0x10, "Struct_141054e30_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 sub_141054e30(Struct_141054e30_a1* a1) {
    a1->unk08 = 0;
    int v2 = a1->unk0C;
    __int64 result;
    if (v2 < 0) {
        a1->unk00 = 0;
        a1->unk0C = 0x80000000;
    } else {
        unsigned n = ((unsigned)v2 & 0x3fffffff) << 4;
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk00, n);
        a1->unk00 = 0;
        a1->unk0C = 0x80000000;
    }
    return result;
}
