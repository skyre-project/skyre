// name: GArrayDataBase<short>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 2-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Buffer resize/alloc/free via allocator singleton vtable (sub_140e679b0).
#include "types/Struct_140e679b0.h"
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include "global_names.h"  // global names
// Opaque_140e679b0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e679b0_v4;

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e679b0(Struct_140e679b0* self, Struct_140e679b0* pheapAddr /* src: GUESS (medium) */, size_t newCapacity /* src: GUESS (medium) */) {
    Opaque_140e679b0_v4* unk00 = (Opaque_140e679b0_v4*)(self->items);
    if (!newCapacity) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->items = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
        return;
    }
    size_t unk10 = (newCapacity + 3) & ~(size_t)3;
    size_t byteCount = 2 * unk10;
    if (unk00) {
        self->items = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, byteCount);
        self->capacity = (void*)unk10;
        return;
    }
    int statId = 2;
    self->items = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, byteCount, &statId);
    self->capacity = (void*)unk10;
}
