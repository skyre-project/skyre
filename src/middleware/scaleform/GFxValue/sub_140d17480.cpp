// name: GArrayDataBase<GPtr<GASLocalFrame>>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d17480: resize/free a pointer+capacity buffer via global allocator vtable (+0x58 realloc, +0x60 free, +0x70 alloc)
#include "types/Struct_140d17480.h"
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include "global_names.h"  // global names
// Opaque_140d17480_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d17480_a2;
// Opaque_140d17480_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d17480_v4;

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d17480(Struct_140d17480* self, Opaque_140d17480_a2* pheapAddr /* src: GUESS (medium) */, size_t newCapacity /* src: GUESS (medium) */) {
    Opaque_140d17480_v4* unk00 = (Opaque_140d17480_v4*)(self->entries);
    if (!newCapacity) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->entries = 0;
            self->entryCapacity = 0;
            return;
        }
        self->entryCapacity = 0;
        return;
    } else {
        size_t unk10 = (newCapacity + 3) & ~(size_t)3;
        size_t byteCount = unk10 * 8;
        if (unk00) {
            self->entries = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, byteCount);
            self->entryCapacity = (void*)unk10;
            return;
        }
        int tmp = 2;
        self->entries = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pheapAddr, byteCount, &tmp);
        self->entryCapacity = (void*)unk10;
    }
}
