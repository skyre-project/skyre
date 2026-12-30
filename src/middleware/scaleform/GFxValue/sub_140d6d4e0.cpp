// name: GArrayDataBase<int>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 4-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d6d4e0: cloned from sub_140d98f60 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140d6d4e0: resize/alloc/free helper over MM singleton; stores ptr at a1[0], rounded count at a1[2].
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d6d4e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6d4e0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6d4e0_a1) == 0x18, "Struct_140d6d4e0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d6d4e0(Struct_140d6d4e0_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->entries;
    unsigned long long unk10 = 0;
    (void)pheapAddr;
    if (newCapacity) {
        unk10 = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            self->entries = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, unk10 * 16);
        } else {
            int statId = 2;
            self->entries = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, unk10 * 16, &statId);
        }
    } else if (unk00) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
        self->entries = 0;
    }
    self->capacity = (void*)unk10;
}
