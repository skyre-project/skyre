// name: GArrayPagedBase<GEdgeAA::MeshTriType, 8, 64, GAllocatorPagedLH_POD<GEdgeAA::MeshTriType, 136> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GEdgeAA::MeshTriType,8,64,GAllocatorPagedLH_POD<GEdgeAA::MeshTriType,136> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Destroys a pointer array held in a header {vt?, count, cap?, data}: frees each element via vfunc +0x60 of DAT_143275ae0, then the buffer, and zeroes the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e96640_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e96640_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e96640_a1) == 0x20, "Struct_140e96640_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e96640(Struct_140e96640_a1* p) {
    Struct_140e96640_a1* savedP = p;
    long long unk08 = savedP->pageCount;
    if (unk08) {
        long long* page = &((long long*)savedP->pages)[(unk08 - 1)];
        do {
            --savedP->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*page);
            page = page - 1;
        } while (savedP->pageCount);
        char* unk18 = (char*)savedP->pages;
        savedP->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    savedP->unk10 = 0;
    savedP->pageCount = 0;
    savedP->size = 0;
    savedP->pages = 0;
    return 0;
}
