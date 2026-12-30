// name: GArrayPagedBase::allocatePage_140e2ce70  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a 0x100-byte page)
// locals: src: GUESS (confidence: medium) (named from their use)
// Array append: grow pointer array at a1[3] when a2 >= a1[2] (cap +0x40), store new 0x100-byte alloc at index a2, ++count.
#include "types/GMemoryHeap.h"
#include "types/Struct_140e2ce70.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140e2ce70(Struct_140e2ce70* self, unsigned long long pageIndex /* src: GUESS (medium) */) {
    unsigned long long unk10 = self->unk10;
    if (pageIndex >= unk10) {
        unsigned long long unk18 = self->pages;
        unsigned long long pageMemory;
        if (unk18) {
            pageMemory = (unsigned long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk18, 8 * unk10 + 0x200);
        } else {
            int allocInfo = 2;
            pageMemory = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (unsigned long long*)self, 0x200, &allocInfo);
        }
        self->pages = pageMemory;
        self->unk10 += 0x40;
    }
    int statId = 2;
    unsigned long long result = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (unsigned long long*)self, 0x100, &statId);
    ((unsigned long long*)self->pages)[pageIndex] = result;
    ++self->unk08;
    return result;
}
