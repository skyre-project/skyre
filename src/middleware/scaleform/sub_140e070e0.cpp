// name: GArrayDataBase<GFxFillStyle>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x38-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/free a 0x38-stride array at a1[0] (count at a1[2]) via MemoryManager vtable slots 0x58/0x60/0x70.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e070e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e070e0_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e070e0_a1) == 0x18, "Struct_140e070e0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e070e0(Struct_140e070e0_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->entries;
    unsigned long long unk10;
    if (newCapacity) {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long size = 0x38 * unk10;
        if (unk00) {
            self->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, size);
            self->capacity = unk10;
            return;
        }
        int flag = 0x103;
        self->entries = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, size, &flag);
        self->capacity = unk10;
        return;
    }
    unk10 = 0;
    if (unk00) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
        self->entries = 0;
        self->capacity = 0;
        return;
    }
    self->capacity = 0;
}
