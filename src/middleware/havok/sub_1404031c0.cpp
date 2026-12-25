// name: hkArray<void*>::~hkArray_1404031c0  // src: GUESS (confidence: high) (sets the size to 0, frees capacity * 8 bytes through the container heap allocator unless the block is not its own (0x80000000))
// sub_1404031c0: reset a buffer header; if size field is non-negative, release its storage via vtable slot 0x20 on DAT_1420bce08.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404031c0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404031c0_p {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1404031c0_p) == 0x10, "Struct_1404031c0_p layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long sub_1404031c0(Struct_1404031c0_p* p) {
    long long result;
    try {
        p->unk08 = 0;
        int n = p->unk0C;
        if (n < 0) {
            p->unk00 = 0;
            p->unk0C = 0x80000000;
            return result;
        }
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->unk00, 8 * (n & 0x3fffffff));
        p->unk00 = 0;
        p->unk0C = 0x80000000;
    } catch (...) {
        throw;
    }
    return result;
}
