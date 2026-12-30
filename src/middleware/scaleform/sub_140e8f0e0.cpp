// name: GArrayPagedBase::allocatePage_140e8f0e0  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GTessellator's arrays)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8f0e0: table append (grow slot array if index >= capacity, allocate entry, store at index, ++count)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e8f0e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8f0e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long pageCapacity;           // 10  src: GUESS (medium)
    unsigned long long pageData;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e8f0e0_a1) == 0x20, "Struct_140e8f0e0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e8f0e0(Struct_140e8f0e0_a1* self, unsigned __int64 idx /* src: GUESS (low) */) {
    unsigned __int64 unk10 = self->pageCapacity;
    if (idx >= unk10) {
        void* unk18 = (void*)self->pageData;
        void* pageData;
        if (unk18) {
            pageData = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk18, 8 * unk10 + 0x200);
        } else {
            int allocInfo = 0x85;
            pageData = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x200, &allocInfo);
        }
        self->pageData = (unsigned __int64)pageData;
        self->pageCapacity += 0x40;
    }
    int statId = 0x85;
    __int64 result = (__int64)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x400, &statId);
    ((__int64*)self->pageData)[idx] = result;
    ++self->pageCount;
    return result;
}
