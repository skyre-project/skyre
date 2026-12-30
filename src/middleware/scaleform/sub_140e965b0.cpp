// name: GArrayPagedBase<GEdgeAA::EdgeType, 10, 64, GAllocatorPagedLH_POD<GEdgeAA::EdgeType, 136> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GEdgeAA::EdgeType,10,64,GAllocatorPagedLH_POD<GEdgeAA::EdgeType,136> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e965b0: reverse-release array elements via global vtbl+0x60, free array, zero the 4 fields.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e965b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e965b0_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e965b0_a1) == 0x20, "Struct_140e965b0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e965b0(Struct_140e965b0_a1* self) {
    char* unk18;
    if (self->pageCount) {
        long long* page = (long long*)self->pages + (self->pageCount - 1);
        do {
            --self->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*page);
            page = page - 1;
        } while (self->pageCount);
        unk18 = (char*)(self->pages);
        self->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    self->unk10 = 0;
    self->pageCount = 0;
    self->size = 0;
    self->pages = 0;
    return 0;
}
