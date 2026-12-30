#include "types/hkContainerHeapAllocator__Allocator.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// name: bhkRagdollController::ReleaseElements  // src: GUESS (confidence: low) (0xD0-byte elements freed through allocator vtbl+0x20)

namespace {
// Struct_14107aa40_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107aa40_array {
    void* items;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107aa40_array) == 0x10, "Struct_14107aa40_array layout");
}
extern "C" char DAT_1420bce08[];
// array is an hkArray-style container: +0 data pointer, +8 size, +0xC capacity (high bit = externally owned)
extern "C" long long sub_14107aa40(Struct_14107aa40_array* array /* src: GUESS (medium) */) {
    array->count = 0;
    s64 ret = array->capacityAndFlags;  // src: GUESS (medium) [retyped ret -> s64: GUESS (confidence: low), read off the code]
    if ((int)ret < 0) {
        // Externally owned storage: drop the pointer without calling the allocator.
        array->items = 0;
        array->capacityAndFlags = 0x80000000u;
    } else {
        unsigned int byteSize = 0xD0u * ((unsigned int)ret & 0x3FFFFFFFu);  // src: GUESS (medium) 0xD0 element stride
        ret = ((long long (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, array->items, byteSize);
        array->items = 0;
        array->capacityAndFlags = 0x80000000u;
    }
    return ret;  // src: GUESS (low)
}
