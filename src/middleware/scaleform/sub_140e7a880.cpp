// name: GArrayDataBase<GFxFillStyle>::Reserve_140e7a880  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x38-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Vtable-dispatched grow/free of a 0x38-byte element array: a1 = {ptr, ..., cap at +0x10}, a3 = count rounded up to 4.
#include "types/Struct_140e7a880.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e7a880(Struct_140e7a880* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->items;
    if (newCapacity == 0) {
        if (unk00) {
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, (void*)unk00);
            self->items = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
        return;
    }
    unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
    unsigned long long byteCount = 0x38 * unk10;
    if (unk00) {
        void* obj = GMemory_pGlobalHeap;
        self->items = (long long)((GMemoryHeap*)obj)->vtbl->Realloc((GMemoryHeap*)obj, (void*)unk00, byteCount);
        self->capacity = unk10;
        return;
    }
    int statId = 2;
    GMemoryHeap* obj2 = GMemory_pGlobalHeap;
    self->items = (long long)obj2->vtbl->AllocAutoHeap_E(obj2, (const void*)pheapAddr, byteCount, &statId);
    self->capacity = unk10;
}
