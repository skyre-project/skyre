// name: GArrayPagedBase<GTessellator::BaseLineType, 4, 16, GAllocatorPagedLH_POD<GTessellator::BaseLineType, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GTessellator::BaseLineType,4,16,GAllocatorPagedLH_POD<GTessellator::BaseLineType,133> >::ClearAndRelease(void))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e68b90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e68b90_self {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e68b90_self) == 0x20, "Struct_140e68b90_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e68b90(Struct_140e68b90_self* self) {
    if (self->pageCount) {
        void** p = (void**)(&((unsigned long long*)self->pages)[self->pageCount - 1]);
        do {
            --self->pageCount;
            GMemoryHeap* mgr = GMemory_pGlobalHeap;
            mgr->vtbl->Free(mgr, *p);
            p--;
        } while (self->pageCount);
        void* data = self->pages;
        self->pageCount = -1;
        GMemoryHeap* mgr2 = GMemory_pGlobalHeap;
        mgr2->vtbl->Free(mgr2, data);
    }
    self->unk10 = 0;
    self->pageCount = 0;
    self->size = 0;
    self->pages = 0;
    return 0;
}
