// name: hkArray::~hkArray_140be36e0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
// Resets struct {ptr,+8,flags} at a1: clears +8, conditionally calls vtable[4] of global object, nulls ptr, sets flags=0x80000000.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce00[];

extern "C" __int64 sub_140be36e0(clib::hkArray* self /* src: GUESS (high) */) {
    clib::hkArray* p = self;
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
