// name: GArrayPagedBase::allocatePage_140e8ed20  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GTessellator's arrays)
// Grows a pointer array in a block-allocated container when index >= capacity, then allocates a 0x6000-byte block and stores it at slot a2.
#include "types/GMemoryHeap.h"
#include "types/Struct_140e8ed20.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e8ed20(Struct_140e8ed20* self, unsigned long long idx /* src: GUESS (low) */) {
    unsigned long long cap = self->unk10;
    if (idx >= cap) {
        void* arr = self->pages;
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        void* p;
        if (arr) {
            p = mm->vtbl->Realloc(mm, arr, 8 * cap + 0x200);
        } else {
            int statId = 0x85;
            p = mm->vtbl->AllocAutoHeap_E(mm, self, 0x200, &statId);
        }
        self->pages = p;
        self->unk10 += 0x40;
    }
    int statId = 0x85;
    GMemoryHeap* mm2 = GMemory_pGlobalHeap;
    void* result = mm2->vtbl->AllocAutoHeap_E(mm2, self, 0x6000, &statId);
    ((void**)self->pages)[idx] = result;
    ++self->unk08;
    return result;
}
