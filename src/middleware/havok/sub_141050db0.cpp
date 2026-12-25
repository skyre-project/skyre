// name: hkArray<void*>::~hkArray_141050db0  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// Resets a dynamic array header: zero +8, free buffer via global allocator if capacity >= 0, clear ptr and set +0xC=0x80000000.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141050db0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141050db0_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_141050db0_p) == 0x10, "Struct_141050db0_p layout");
}
extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_141050db0(Struct_141050db0_p* a1) {
    Struct_141050db0_p* p = a1;
    __int64 result = 0;
    p->unk08 = 0;
    int v = p->unk0C;
    try {
        if (v < 0) {
            p->unk00 = 0;
            p->unk0C = 0x80000000;
        } else {
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->unk00, 8 * (v & 0x3fffffff));
            p->unk00 = 0;
            p->unk0C = 0x80000000;
        }
    } catch (...) {
        throw;
    }
    return result;
}
