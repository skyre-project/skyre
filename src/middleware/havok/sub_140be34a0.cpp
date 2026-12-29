// name: hkArray::~hkArray_140be34a0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be34a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140be34a0_a1 {
    void* data;                        // 00
    unsigned int size;                 // 08
    int capacityAndFlags;                          // 0C
};
static_assert(sizeof(Struct_140be34a0_a1) == 0x10, "Struct_140be34a0_a1 layout");
}
extern "C" char DAT_1420bce00[];
extern "C" void sub_140be34a0(Struct_140be34a0_a1* a1) {
    try {
        a1->size = 0;
        int v = a1->capacityAndFlags;
        if (v >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(a1->data, (unsigned)v & 0x3fffffffu);
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000u;
    } catch (...) {
        throw;
    }
}
