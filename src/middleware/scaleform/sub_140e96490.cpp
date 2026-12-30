// name: GArrayPagedBase<int, 6, 16, GAllocatorPagedLH_POD<int, 136> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<int,6,16,GAllocatorPagedLH_POD<int,136> >::ClearAndRelease(void))
// sub_140e96490: array teardown; releases elements back-to-front via manager vtbl+0x60, frees buffer, zeroes header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e96490_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e96490_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140e96490_p) == 0x20, "Struct_140e96490_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e96490(Struct_140e96490_p* self) {
    Struct_140e96490_p* p = self;
    if (p->unk08) {
        void** pagePtr = (void**)(&((unsigned long long*)p->unk18)[p->unk08 - 1]);
        do {
            --p->unk08;
            GMemoryHeap* m = GMemory_pGlobalHeap;
            m->vtbl->Free(m, *pagePtr);
            pagePtr--;
        } while (p->unk08);
        void* d = p->unk18;
        p->unk08 = -1;
        GMemoryHeap* m2 = GMemory_pGlobalHeap;
        m2->vtbl->Free(m2, d);
    }
    p->unk10 = 0;
    p->unk08 = 0;
    p->unk00 = 0;
    p->unk18 = 0;
    return 0;
}
