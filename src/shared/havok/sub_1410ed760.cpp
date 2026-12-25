// name: hkArrayBase::clearAndDeallocate  // src: GUESS (confidence: medium) (zeroes size, frees owned buffer via allocator vtable, nulls data pointer, sets capacity to 0x8000000)
// sub_1410ed760: reset a {ptr,count} array: clear size, free via allocator vtable if count>=0, null ptr, set count=0x80000000.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];

extern "C" void sub_1410ed760(clib::BSTArray<void>* self /* src: GUESS (low) */) {
    try {
        self->capacity = 0;
        int packedCount = self->pad0C;  // src: GUESS (medium) high bit set = not owned
        if (packedCount >= 0) {
            unsigned bytes = ((unsigned)packedCount & 0x3fffffffu) << 3;  // src: GUESS (medium) count * 8-byte entries
            typedef void* (*fn_t)(void*, void*, unsigned);
            fn_t freeFn = *(fn_t*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20);  // src: GUESS (medium) allocator free slot
            freeFn(hkContainerHeapAllocator_s_alloc, self->data, bytes);
        }
        self->data = 0;
        self->pad0C = 0x80000000u;
    } catch (...) {
        throw;
    }
}
