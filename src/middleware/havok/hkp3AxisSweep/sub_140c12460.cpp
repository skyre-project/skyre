// name: hkArray::~hkArray_140c12460  // src: GUESS (confidence: high) (frees the block unless it is not its own, then an empty array)
// sub_140c12460: release counted buffer via global allocator vfunc +0x20, reset header (ptr=0, count=0x80000000).
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c12460_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c12460_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140c12460_a1) == 0x10, "Struct_140c12460_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140c12460(Struct_140c12460_a1* a1) {
    int v1 = a1->unk0C;
    a1->unk08 = 0;
    if (v1 >= 0) {
        unsigned n = (unsigned)v1 & 0x3fffffffu;
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk00, n * 4u);
    }
    a1->unk00 = 0;
    a1->unk0C = 0x80000000u;
}
