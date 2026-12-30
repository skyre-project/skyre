// name: GArrayPagedBase<GCompoundShape::SPath, 6, 16, GAllocatorPagedLH_POD<GCompoundShape::SPath, 138> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GCompoundShape::SPath,6,16,GAllocatorPagedLH_POD<GCompoundShape::SPath,138> >::ClearAndRelease(void))
// sub_140e25250: drain array in reverse via vfunc+0x60 on global, free buffer, zero header
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e25250_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e25250_a1 {
    unsigned long long size;           // 00  src: GUESS (low)
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
    unsigned long long pages;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e25250_a1) == 0x20, "Struct_140e25250_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e25250(Struct_140e25250_a1* paths /* src: GUESS (medium) */) {
    if (paths->pageCount) {
        unsigned long long* p = &((unsigned long long*)paths->pages)[(paths->pageCount - 1)];
        do {
            --paths->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*p));
            p--;
        } while (paths->pageCount);
        paths->pageCount = 0xFFFFFFFFFFFFFFFFULL;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(paths->pages));
    }
    paths->unk10 = 0;
    paths->pageCount = 0;
    paths->size = 0;
    paths->pages = 0;
    return 0;
}
