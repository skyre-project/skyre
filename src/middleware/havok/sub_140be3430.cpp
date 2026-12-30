// name: hkArray::~hkArray_140be3430  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_140be3430(clib::hkArray* self /* src: GUESS (high) */) {
    __int64 result = 0;
    self->size = 0;
    int v2 = self->capacityAndFlags;
    if (v2 < 0) {
        self->data = 0;
        self->capacityAndFlags = 0x80000000;
    } else {
        try {
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->data, (v2 & 0x3fffffff) << 4);
        } catch (...) {
            throw;
        }
        self->data = 0;
        self->capacityAndFlags = 0x80000000;
    }
    return result;
}
