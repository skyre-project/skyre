// name: GArrayPagedBase<int, 6, 16, GAllocatorPagedLH_POD<int, 136> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<int,6,16,GAllocatorPagedLH_POD<int,136> >::ClearAndRelease(void))
// sub_140e96490: array teardown; releases elements back-to-front via manager vtbl+0x60, frees buffer, zeroes header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e96490_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e96490_p {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e96490_p) == 0x20, "Struct_140e96490_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e96490(Struct_140e96490_p* self) {
    Struct_140e96490_p* p = self;
    if (p->pageCount) {
        void** pagePtr = (void**)(&((unsigned long long*)p->pages)[p->pageCount - 1]);
        do {
            --p->pageCount;
            GMemoryHeap* m = GMemory_pGlobalHeap;
            m->vtbl->Free(m, *pagePtr);
            pagePtr--;
        } while (p->pageCount);
        void* d = p->pages;
        p->pageCount = -1;
        GMemoryHeap* m2 = GMemory_pGlobalHeap;
        m2->vtbl->Free(m2, d);
    }
    p->unk10 = 0;
    p->pageCount = 0;
    p->size = 0;
    p->pages = 0;
    return 0;
}
