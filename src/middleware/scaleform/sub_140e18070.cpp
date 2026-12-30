// name: GArrayPagedBase<unsigned char, 12, 256, GAllocatorPagedLH_POD<unsigned char, 261> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<unsigned char,12,256,GAllocatorPagedLH_POD<unsigned char,261> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e18070: drain array (virtual release of each element via global at 0x143275ae0, free block, reset header)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e18070_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e18070_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e18070_a1) == 0x20, "Struct_140e18070_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e18070(Struct_140e18070_a1* self) {
    __int64 unk08 = self->pageCount;
    if (unk08) {
        __int64* cursor = &((__int64*)self->pages)[(unk08 - 1)];
        do {
            --self->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*cursor);
            cursor -= 1;
        } while (self->pageCount);
        char* unk18 = (char*)self->pages;
        self->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    self->unk10 = 0;
    self->pageCount = 0;
    self->size = 0;
    self->pages = 0;
    return 0;
}
