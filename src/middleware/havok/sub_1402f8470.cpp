// name: hkpPointCollector_ArrayAt18::~hkArray_1402f8470  // src: GUESS (confidence: medium) (sets the size at +0x20 to 0 and frees the 8-byte elements at +0x18 through the container heap allocator)
// Clears a sized buffer record: resets count, releases the buffer via vtable slot 4 of DAT_1420bce08 when size is non-negative, sets size to 0x80000000.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402f8470_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f8470_a1 {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    int unk24;                          // 24
};
static_assert(sizeof(Struct_1402f8470_a1) == 0x28, "Struct_1402f8470_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_1402f8470(Struct_1402f8470_a1* array /* src: GUESS (medium) */) {
    try {
        array->unk20 = 0;
        int v = array->unk24;
        if (v >= 0) {
            unsigned int n = (unsigned int)(v & 0x3fffffff) * 8u;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(array->unk18, n);
        }
        array->unk18 = 0;
        array->unk24 = 0x80000000u;
    } catch (...) {
        throw;
    }
}
