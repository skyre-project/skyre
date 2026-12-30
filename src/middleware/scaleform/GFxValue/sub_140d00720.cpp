// name: GArrayDataBase<GASString>::Reserve_140d00720  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity, in steps of 4)
// locals: src: GUESS (confidence: medium) (named from their use)
// Buffer resize/free helper: a1 = {ptr, ..., cap@+0x10}; count a3 rounded up to multiple of 4, bytes = cap*8, via mgr vtable.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d00720_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d00720_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d00720_a1) == 0x18, "Struct_140d00720_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d00720(Struct_140d00720_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->entries;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(unk00));
            self->entries = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
        return;
    }
    unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
    unsigned long long size = unk10 * 8;
    if (unk00) {
        self->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, size);
        self->capacity = unk10;
        return;
    }
    int statId = 0x143;
    self->entries = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, size, &statId);
    self->capacity = unk10;
}
