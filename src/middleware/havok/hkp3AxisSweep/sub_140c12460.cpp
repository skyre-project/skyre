// name: hkArray::~hkArray_140c12460  // src: GUESS (confidence: high) (frees the block unless it is not its own, then an empty array)
// sub_140c12460: release counted buffer via global allocator vfunc +0x20, reset header (ptr=0, count=0x80000000).
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c12460_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140c12460_a1 {
    void* data;                        // 00
    unsigned int size;                 // 08
    int capacityAndFlags;                          // 0C
};
static_assert(sizeof(Struct_140c12460_a1) == 0x10, "Struct_140c12460_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140c12460(Struct_140c12460_a1* a1) {
    int v1 = a1->capacityAndFlags;
    a1->size = 0;
    if (v1 >= 0) {
        unsigned n = (unsigned)v1 & 0x3fffffffu;
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->data, n * 4u);
    }
    a1->data = 0;
    a1->capacityAndFlags = 0x80000000u;
}
