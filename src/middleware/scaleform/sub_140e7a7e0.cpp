// name: GArrayDataBase<GFxLineStyle>::Reserve_140e7a7e0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x20-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e7a7e0: cloned from sub_140d81e50 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/Struct_140e7a7e0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e7a7e0(Struct_140e7a7e0* self, long long pheapAddr /* src: GUESS (medium) */, long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = (long long)self->entries;
    if (newCapacity == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            self->entries = 0;
            self->entryCapacity = 0;
            return;
        }
        self->entryCapacity = 0;
        return;
    }
    unsigned long long unk10 = ((unsigned long long)newCapacity + 3) & ~3ULL;
    long long byteCount = unk10 << 4;
    if (unk00) {
        *(long long*)&self->entries = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, byteCount);
        self->entryCapacity = unk10;
        return;
    }
    int statId = 2;
    *(long long*)&self->entries = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, byteCount, &statId);
    self->entryCapacity = unk10;
}
