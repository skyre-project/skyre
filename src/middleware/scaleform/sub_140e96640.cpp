// name: GArrayPagedBase<GEdgeAA::MeshTriType, 8, 64, GAllocatorPagedLH_POD<GEdgeAA::MeshTriType, 136> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GEdgeAA::MeshTriType,8,64,GAllocatorPagedLH_POD<GEdgeAA::MeshTriType,136> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Destroys a pointer array held in a header {vt?, count, cap?, data}: frees each element via vfunc +0x60 of DAT_143275ae0, then the buffer, and zeroes the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e96640_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e96640_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e96640_a1) == 0x20, "Struct_140e96640_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e96640(Struct_140e96640_a1* p) {
    Struct_140e96640_a1* savedP = p;
    long long unk08 = savedP->unk08;
    if (unk08) {
        long long* page = &((long long*)savedP->unk18)[(unk08 - 1)];
        do {
            --savedP->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*page);
            page = page - 1;
        } while (savedP->unk08);
        char* unk18 = (char*)savedP->unk18;
        savedP->unk08 = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    savedP->unk10 = 0;
    savedP->unk08 = 0;
    savedP->unk00 = 0;
    savedP->unk18 = 0;
    return 0;
}
