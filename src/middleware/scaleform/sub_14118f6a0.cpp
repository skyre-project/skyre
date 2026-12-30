// name: GArrayDataBase_Reserve_8_14118f6a0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity; the renderer uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/free a pointer+capacity array via the MemoryManager vtable (sub_14118f6a0).
#include "types/Struct_14118f6a0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14118f6a0(Struct_14118f6a0* self, void* heapOwner /* src: GUESS (low) */, unsigned long long n) {
    void* unk00 = self->items;
    unsigned long long unk10;
    if (n == 0) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->items = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (n + 3) & ~3ULL;
        unsigned long long byteSize = 8 * unk10;
        if (unk00) {
            self->items = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, byteSize);
            self->capacity = (void*)unk10;
            return;
        }
        int statId = 2;
        self->items = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, heapOwner, byteSize, &statId);
        self->capacity = (void*)unk10;
        return;
    }
    self->capacity = (void*)unk10;
}
