// name: hkMap0x10::hkMap_WithCapacity  // src: GUESS (confidence: medium) (allocates the power of two of at least 3 * n slots of 16 bytes and marks them as empty)
// Init hash/array table: size = smallest power-of-two i>=4 with i>=3*n (cap-1 mask), alloc 16*i bytes via DAT_1420bce08 vtbl[1].
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac47e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTScatterTable at the same offsets
struct Struct_140ac47e0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    int capacity;                          // 0C
};
static_assert(sizeof(Struct_140ac47e0_a1) == 0x10, "Struct_140ac47e0_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" void BSTScatterTable_Clear_c4ba0(void* self);  // 140ac4ba0

extern "C" void* sub_140ac47e0(Struct_140ac47e0_a1* self /* src: GUESS (medium) */, int numElements /* src: GUESS (medium) */) {
    int i = 4;
    self->unk08 = 0;
    int n = numElements + numElements * 2;
    if (n > 4) {
        do {
            i += i;
        } while (i < n);
    }
    self->entries = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockAlloc(i << 4);
    self->capacity = i - 1;
    BSTScatterTable_Clear_c4ba0(self);
    return self;
}
