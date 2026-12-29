// name: hkArray<void*>::~hkArray_1404031c0  // src: GUESS (confidence: high) (sets the size to 0, frees capacity * 8 bytes through the container heap allocator unless the block is not its own (0x80000000))
// sub_1404031c0: reset a buffer header; if size field is non-negative, release its storage via vtable slot 0x20 on DAT_1420bce08.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404031c0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_1404031c0_p {
    void* data;                        // 00
    int size;                          // 08
    int capacityAndFlags;                          // 0C
};
static_assert(sizeof(Struct_1404031c0_p) == 0x10, "Struct_1404031c0_p layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long sub_1404031c0(Struct_1404031c0_p* p) {
    long long result;
    try {
        p->size = 0;
        int n = p->capacityAndFlags;
        if (n < 0) {
            p->data = 0;
            p->capacityAndFlags = 0x80000000;
            return result;
        }
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->data, 8 * (n & 0x3fffffff));
        p->data = 0;
        p->capacityAndFlags = 0x80000000;
    } catch (...) {
        throw;
    }
    return result;
}
