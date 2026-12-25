// name: GArrayDataBase<GFxFillStyle>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x38-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/free a 0x38-stride array at a1[0] (count at a1[2]) via MemoryManager vtable slots 0x58/0x60/0x70.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e070e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e070e0_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140e070e0_a1) == 0x18, "Struct_140e070e0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e070e0(Struct_140e070e0_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->unk00;
    unsigned long long unk10;
    if (newCapacity) {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long size = 0x38 * unk10;
        if (unk00) {
            self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, size);
            self->unk10 = unk10;
            return;
        }
        int flag = 0x103;
        self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, size, &flag);
        self->unk10 = unk10;
        return;
    }
    unk10 = 0;
    if (unk00) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
        self->unk00 = 0;
        self->unk10 = 0;
        return;
    }
    self->unk10 = 0;
}
