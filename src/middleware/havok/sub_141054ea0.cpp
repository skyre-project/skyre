// name: hkArray::~hkArray_141054ea0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141054ea0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_141054ea0_a1 {
    void* data;                        // 00
    int size;                          // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_141054ea0_a1) == 0x10, "Struct_141054ea0_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" long long sub_141054ea0(Struct_141054ea0_a1* a1) {
    long long result;
    a1->size = 0;
    int v2 = a1->capacityAndFlags;
    if (v2 < 0) {
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000u;
    } else {
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->data,
                                                                                                                                                        (unsigned int)(v2 & 0x3fffffff) << 4);
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000u;
    }
    return result;
}
