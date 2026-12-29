// name: hkArray::~hkArray_140bdcaa0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block unless it is not its own)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bdcaa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140bdcaa0_a1 {
    void* data;                        // 00
    int size;                          // 08
    int capacityAndFlags;                          // 0C
};
static_assert(sizeof(Struct_140bdcaa0_a1) == 0x10, "Struct_140bdcaa0_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long sub_140bdcaa0(Struct_140bdcaa0_a1* a1) {
    long long result;
    a1->size = 0;
    int v = a1->capacityAndFlags;
    try {
        if (v < 0) {
            a1->data = 0;
            a1->capacityAndFlags = 0x80000000;
        } else {
            unsigned n = (unsigned)v & 0x3fffffffu;
            result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->data, n << 4);
            a1->data = 0;
            a1->capacityAndFlags = 0x80000000;
        }
    } catch (...) {
        throw;
    }
    return result;
}
