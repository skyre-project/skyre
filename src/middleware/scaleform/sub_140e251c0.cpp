// name: GArrayPagedBase<GPointType, 8, 64, GAllocatorPagedLH_POD<GPointType, 138> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<GPointType,8,64,GAllocatorPagedLH_POD<GPointType,138> >::ClearAndRelease(void))
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e251c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e251c0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long count;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long pages;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e251c0_a1) == 0x20, "Struct_140e251c0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned long long sub_140e251c0(Struct_140e251c0_a1* points /* src: GUESS (medium) */) {
    unsigned long long cnt = points->count;
    if (cnt) {
        void** p = (void**)points->pages + (cnt - 1);
        do {
            --points->count;
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, *p);
            p--;
        } while (points->count);
        void* arr = (void*)points->pages;
        points->count = 0xFFFFFFFFFFFFFFFFull;
        GMemoryHeap* obj2 = GMemory_pGlobalHeap;
        obj2->vtbl->Free(obj2, arr);
    }
    points->unk10 = 0;
    points->count = 0;
    points->unk00 = 0;
    points->pages = 0;
    return 0;
}
