// name: GArrayPagedBase<GEdgeAA::VertexType, 8, 64, GAllocatorPagedLH_POD<GEdgeAA::VertexType, 136> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GEdgeAA::VertexType,8,64,GAllocatorPagedLH_POD<GEdgeAA::VertexType,136> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "types/Struct_140e96760.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e96760(Struct_140e96760* savedSelf) {
    unsigned long long unk08 = savedSelf->unk08;
    if (unk08) {
        unsigned long long* cursor = &((unsigned long long*)savedSelf->unk18)[(unk08 - 1)];
        do {
            --savedSelf->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*cursor);
            cursor -= 1;
        } while (savedSelf->unk08);
        unsigned long long unk18 = savedSelf->unk18;
        savedSelf->unk08 = 0xFFFFFFFFFFFFFFFFull;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk18);
    }
    savedSelf->unk10 = 0;
    savedSelf->unk08 = 0;
    savedSelf->unk00 = 0;
    savedSelf->unk18 = 0;
    return 0;
}
