// name: hkArrayBase::ClearAndDeallocate  // src: GUESS (confidence: medium) (zeroes size, frees data via global allocator vtable+0x20, sets capacity flag 0x80000000)
// Resets a dynamic buffer header: clears count, frees via global allocator vtable+0x20 when count>=0, nulls ptr, sets flag 0x80000000.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];

extern "C" long long sub_141068f40(clib::BSTArray<void>* buffer /* src: GUESS (high) */) {
    try {
        buffer->capacity = 0;
        int count = buffer->pad0C;  // src: GUESS (medium)
        long long result;  // src: GUESS (medium)
        if (count < 0) {
            // Negative count: buffer is not heap-owned, so there is nothing to free.
            buffer->data = 0;
            buffer->pad0C = 0x80000000u;
        } else {
            unsigned byteSize = ((unsigned)count & 0x3fffffffu) << 3;  // src: GUESS (medium)
            result = ((long long (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, buffer->data, byteSize);
            buffer->data = 0;
            buffer->pad0C = 0x80000000u;
            return result;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
