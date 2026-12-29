// name: GArrayPagedBase<GCompoundShape::SPath, 6, 16, GAllocatorPagedLH_POD<GCompoundShape::SPath, 138> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GCompoundShape::SPath,6,16,GAllocatorPagedLH_POD<GCompoundShape::SPath,138> >::ClearAndRelease(void))
// sub_140e25250: drain array in reverse via vfunc+0x60 on global, free buffer, zero header
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e25250_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e25250_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e25250_a1) == 0x20, "Struct_140e25250_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e25250(Struct_140e25250_a1* paths /* src: GUESS (medium) */) {
    if (paths->unk08) {
        unsigned long long* p = &((unsigned long long*)paths->unk18)[(paths->unk08 - 1)];
        do {
            --paths->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*p));
            p--;
        } while (paths->unk08);
        paths->unk08 = 0xFFFFFFFFFFFFFFFFULL;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(paths->unk18));
    }
    paths->unk10 = 0;
    paths->unk08 = 0;
    paths->unk00 = 0;
    paths->unk18 = 0;
    return 0;
}
