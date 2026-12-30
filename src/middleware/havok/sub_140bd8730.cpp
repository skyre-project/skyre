// name: hkArray::~hkArray_140bd8730  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
// sub_140bd8730: release buffer (free via MM vtbl+0x20 if cap>=0), reset ptr/cap to empty.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

namespace {
struct Buf {
    void* p;
    unsigned int z;
    unsigned int cap;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140bd8730(Buf* self /* src: GUESS (high) */) {
    __int64 result = 0;
    self->z = 0;
    int capacityAndFlags = self->cap;
    if (capacityAndFlags < 0) {
        self->p = 0;
        self->cap = 0x80000000;
    } else {
        try {
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->p, 8 * (capacityAndFlags & 0x3fffffff));
        } catch (...) {
            throw;
        }
        self->p = 0;
        self->cap = 0x80000000;
    }
    return result;
}
