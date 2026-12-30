// name: GArrayDataBase<unsigned short>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 2-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e67a50: buffer resize via global allocator vtable (realloc/alloc/free), stores ptr at +0 and capacity at +0x10
#include "types/Struct_140e67a50.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e67a50(Struct_140e67a50* self, Struct_140e67a50* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->unk00;
    if (!newCapacity) {
        unsigned long long alignedCapacity = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->unk00 = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = (void*)alignedCapacity;
        return;
    }
    unsigned long long alignedCount = (newCapacity + 3) & ~3ULL;
    unsigned long long byteCount = 2 * alignedCount;
    if (unk00) {
        self->unk00 = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, byteCount);
        self->capacity = (void*)alignedCount;
        return;
    }
    int statId = 2;
    self->unk00 = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, byteCount, &statId);
    self->capacity = (void*)alignedCount;
}
