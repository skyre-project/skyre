// name: hkArray<void*>::~hkArray_140bbea20  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
// sub_140bbea20: clear array-like header (buffer ptr +0, count +0xC); free via vfunc +0x20 when count >= 0
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bbea20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbea20_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140bbea20_a1) == 0x10, "Struct_140bbea20_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 sub_140bbea20(Struct_140bbea20_a1* a1) {
    __int64 result;
    int v1 = a1->unk0C;
    a1->unk08 = 0;
    if (v1 < 0) {
        a1->unk00 = 0;
        a1->unk0C = 0x80000000u;
    } else {
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk00,
                                                                                                                                                  (unsigned)(v1 & 0x3fffffff) * 4u);
        a1->unk00 = 0;
        a1->unk0C = 0x80000000u;
    }
    return result;
}
