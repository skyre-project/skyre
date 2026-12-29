// name: hkArray::~hkArray_140c478b0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c478b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140c478b0_a1 {
    void* data;                        // 00
    int size;                          // 08
    int capacityAndFlags;                          // 0C
};
static_assert(sizeof(Struct_140c478b0_a1) == 0x10, "Struct_140c478b0_a1 layout");
}
extern "C" char DAT_1420bce08[];

// sub_140c478b0: reset a pooled array handle; if count >= 0, free buffer via vtable slot +0x20 of DAT_1420bce08.
extern "C" __int64 sub_140c478b0(Struct_140c478b0_a1* a1) {
    int v1 = a1->capacityAndFlags;
    a1->size = 0;
    if (v1 < 0) {
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000;
        return 0;
    }
    __int64 r = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->data, (unsigned int)(v1 & 0x3fffffff) << 4);
    a1->data = 0;
    a1->capacityAndFlags = 0x80000000;
    return r;
}
