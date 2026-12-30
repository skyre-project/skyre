// name: GArrayPagedBase<GTessellator::PendingEndType,4,16,GAllocatorPagedLH_POD<GTessellator::PendingEndType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage gap, score 0.908))
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e8f180_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8f180_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long pageCapacity;           // 10  src: GUESS (medium)
    unsigned long long pageData;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e8f180_a1) == 0x20, "Struct_140e8f180_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e8f180(Struct_140e8f180_a1* self, unsigned long long idx /* src: GUESS (low) */) {
    unsigned int statId;
    void* pageData;
    void* result;
    if (idx >= self->pageCapacity) {
        void* unk18 = (void*)self->pageData;
        if (unk18) {
            pageData = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk18, 8 * self->pageCapacity + 0x80);
        } else {
            statId = 0x85;
            pageData = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x80, &statId);
        }
        self->pageData = (unsigned long long)pageData;
        self->pageCapacity += 0x10;
    }
    statId = 0x85;
    result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x100, &statId);
    ((void**)self->pageData)[idx] = result;
    ++self->pageCount;
    return result;
}
