#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// name: bhkRagdollController::ReleaseElements  // src: GUESS (confidence: low) (0xD0-byte elements freed through allocator vtbl+0x20)

extern "C" char DAT_1420bce08[];
// array is an hkArray-style container: +0 data pointer, +8 size, +0xC capacity (high bit = externally owned)
extern "C" long long sub_14107aa40(clib::hkArray* array /* src: GUESS (medium) */) {
    (*(unsigned int*)&array->size) = 0;
    s64 ret = (*(unsigned int*)&array->capacityAndFlags);  // src: GUESS (medium) [retyped ret -> s64: GUESS (confidence: low), read off the code]
    if ((int)ret < 0) {
        // Externally owned storage: drop the pointer without calling the allocator.
        array->data = 0;
        (*(unsigned int*)&array->capacityAndFlags) = 0x80000000u;
    } else {
        unsigned int byteSize = 0xD0u * ((unsigned int)ret & 0x3FFFFFFFu);  // src: GUESS (medium) 0xD0 element stride
        ret = ((long long (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, array->data, byteSize);
        array->data = 0;
        (*(unsigned int*)&array->capacityAndFlags) = 0x80000000u;
    }
    return ret;  // src: GUESS (low)
}
