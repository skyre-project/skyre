// name: BSTArrayBase::ClearAndFree  // src: GUESS (confidence: low) (zeroes count, frees buffer via allocator vtbl+0x20 when capacity flag clear, resets capacity to 0x80)
// Resets a container handle: clears ptr/count, calling vtbl+0x20 of the global allocator when count >= 0.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_1407e9ad0(clib::BSTArray<void>* handle /* src: GUESS (medium) */) {
    __int64 callResult;  // src: GUESS (medium)
    handle->capacity = 0;
    int capField = handle->pad0C;  // src: GUESS (medium)
    if (capField < 0) {
        handle->data = 0;
        handle->pad0C = 0x80000000;
    } else {
        callResult = ((__int64 (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, handle->data, (capField & 0x3fffffff) << 6);
        handle->data = 0;
        handle->pad0C = 0x80000000;
    }
    return callResult;  // src: GUESS (low)
}
