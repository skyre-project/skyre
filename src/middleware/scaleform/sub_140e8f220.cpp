// name: GArrayPagedBase::allocatePage_140e8f220  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GTessellator's arrays)
// Grows the pointer table at a1 when index a2 reaches capacity, stores a new 0x3000-byte block at a2, bumps count; returns the block.
#include "types/GMemoryHeap.h"
#include "types/Struct_140e8e7c0.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e8f220(void* arr /* src: GUESS (medium) */, unsigned long long page /* src: GUESS (medium) */) {
    Struct_140e8e7c0* self = (Struct_140e8e7c0*)arr;
    unsigned long long cap = self->unk10;
    if (page >= cap) {
        void* p = self->pages;
        if (p) {
            self->pages = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, p, 8 * cap + 0x200);
        } else {
            int statId = 0x85;
            self->pages = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, arr, 0x200, &statId);
        }
        self->unk10 += 0x40;
    }
    int statId = 0x85;
    void* result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, arr, 0x3000, &statId);
    ((void**)self->pages)[page] = result;
    ++self->unk08;
    return result;
}
