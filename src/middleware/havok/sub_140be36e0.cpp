// name: hkArray::~hkArray_140be36e0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
// Resets struct {ptr,+8,flags} at a1: clears +8, conditionally calls vtable[4] of global object, nulls ptr, sets flags=0x80000000.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be36e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140be36e0_p {
    void* data;                        // 00
    unsigned int size;                 // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_140be36e0_p) == 0x10, "Struct_140be36e0_p layout");
}
extern "C" char DAT_1420bce00[];

extern "C" __int64 sub_140be36e0(Struct_140be36e0_p* a1) {
    Struct_140be36e0_p* p = a1;
    try {
        p->size = 0;
        unsigned v = p->capacityAndFlags;
        __int64 result;
        if ((int)v >= 0)
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerTempAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc, p->data, v & 0x3fffffffu);
        p->data = 0;
        p->capacityAndFlags = 0x80000000u;
        return result;
    } catch (...) {
        throw;
    }
}
