// name: GArrayDataBase<GFxLineStyle>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x20-byte elements for a new capacity)
// sub_140e07180: Scaleform ArrayDataBase reserve/realloc/free (elem size 0x20, stat id 0x103)
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e07180_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e07180_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140e07180_self) == 0x18, "Struct_140e07180_self layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e07180(Struct_140e07180_self* self, void* heapAddr, unsigned long long newCap) {
    void* oldData = self->unk00;
    if (!newCap) {
        if (oldData) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, oldData);
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
        self->unk10 = 0;
        return;
    }

    unsigned long long cap = (newCap + 3) & ~3ULL;
    unsigned long long bytes = cap << 5;
    if (oldData) {
        self->unk00 = ((void* (*)(void*, void*, unsigned long long, unsigned long long))GMemory_pGlobalHeap->vtbl->Realloc)(
            GMemory_pGlobalHeap, oldData, bytes, 0);
        self->unk10 = (void*)cap;
        return;
    }

    int allocInfo = 0x103;
    self->unk00 = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, heapAddr, bytes, &allocInfo);
    self->unk10 = (void*)cap;
}
