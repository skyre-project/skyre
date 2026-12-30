// name: GArrayPagedBase<GEdgeAA::VertexType, 8, 64, GAllocatorPagedLH_POD<GEdgeAA::VertexType, 136> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GEdgeAA::VertexType,8,64,GAllocatorPagedLH_POD<GEdgeAA::VertexType,136> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "types/Struct_140e96760.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e96760(Struct_140e96760* savedSelf) {
    unsigned long long unk08 = savedSelf->pageCount;
    if (unk08) {
        unsigned long long* cursor = &((unsigned long long*)savedSelf->pages)[(unk08 - 1)];
        do {
            --savedSelf->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*cursor);
            cursor -= 1;
        } while (savedSelf->pageCount);
        unsigned long long unk18 = savedSelf->pages;
        savedSelf->pageCount = 0xFFFFFFFFFFFFFFFFull;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk18);
    }
    savedSelf->unk10 = 0;
    savedSelf->pageCount = 0;
    savedSelf->unk00 = 0;
    savedSelf->pages = 0;
    return 0;
}
