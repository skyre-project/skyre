// name: GArrayPagedBase::allocatePage_140e2ce70  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a 0x100-byte page)
// locals: src: GUESS (confidence: medium) (named from their use)
// Array append: grow pointer array at a1[3] when a2 >= a1[2] (cap +0x40), store new 0x100-byte alloc at index a2, ++count.
#include "types/GMemoryHeap.h"
#include "types/Struct_140e2ce70.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long sub_140e2ce70(Struct_140e2ce70* self, unsigned long long pageIndex /* src: GUESS (medium) */) {
    unsigned long long unk10 = self->unk10;
    if (pageIndex >= unk10) {
        unsigned long long unk18 = self->unk18;
        unsigned long long v6;
        if (unk18) {
            v6 = (unsigned long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk18, 8 * unk10 + 0x200);
        } else {
            int allocInfo = 2;
            v6 = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (unsigned long long*)self, 0x200, &allocInfo);
        }
        self->unk18 = v6;
        self->unk10 += 0x40;
    }
    int v8 = 2;
    unsigned long long result = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (unsigned long long*)self, 0x100, &v8);
    ((unsigned long long*)self->unk18)[pageIndex] = result;
    ++self->unk08;
    return result;
}
