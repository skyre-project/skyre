// name: GArrayPagedBase::allocatePage_140e8ebe0  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GTessellator's arrays)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8ebe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8ebe0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long pageCapacity;           // 10  src: GUESS (medium)
    unsigned long long pageData;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e8ebe0_a1) == 0x20, "Struct_140e8ebe0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140e8ebe0(Struct_140e8ebe0_a1* self, unsigned long long idx /* src: GUESS (low) */) {
    unsigned long long unk10 = self->pageCapacity;
    if (idx >= unk10) {
        unsigned long long unk18 = self->pageData;
        unsigned long long pageData;
        if (unk18) {
            pageData = (unsigned long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk18, 8 * unk10 + 0x200);
        } else {
            int tag = 0x85;
            pageData = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x200, &tag);
        }
        self->pageData = pageData;
        self->pageCapacity += 0x40;
    }
    int tag2 = 0x85;
    unsigned long long result = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x1000, &tag2);
    ((unsigned long long*)self->pageData)[idx] = result;
    ++self->pageCount;
    return result;
}
