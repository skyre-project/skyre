// name: GFxPathAllocator::~GFxPathAllocator  // src: SCALEFORM_SDK (called from a matched function 1.000; declared GFxPathAllocator::~GFxPathAllocator(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e253b0: walk linked list at *a1 calling DAT_143275ae0->vf[0x60](node), then clear a1 header.
#include "types/GFxPathAllocator.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e253b0(GFxPathAllocator* self) {
    void** firstPage = (void**)self->pFirstPage;
    if (firstPage) {
        void** nextPage;
        do {
            nextPage = (void**)*firstPage;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, firstPage);
            firstPage = nextPage;
        } while (nextPage);
    }
    self->pFirstPage = 0;
    self->pLastPage = 0;
    self->FreeBytes = 0;
    return 0;
}
