// name: GArrayPagedBase<unsigned int, 10, 64, GAllocatorPagedLH_POD<unsigned int, 133> >::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.831; declared void GArrayPagedBase<unsigned int,10,64,GAllocatorPagedLH_POD<unsigned int,133> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e68b00: clear a pointer array, releasing each element via vtable slot 0x60 of the global manager, then zero the header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e68b00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e68b00_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e68b00_a1) == 0x20, "Struct_140e68b00_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e68b00(Struct_140e68b00_a1* self) {
    Struct_140e68b00_a1* savedSelf = self;
    if (savedSelf->pageCount) {
        long long* cursor = &((long long*)savedSelf->pages)[(savedSelf->pageCount - 1)];
        do {
            --savedSelf->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*cursor);
            cursor += -1;
        } while (savedSelf->pageCount);
        void* unk18 = (void*)savedSelf->pages;
        savedSelf->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    savedSelf->unk10 = 0;
    savedSelf->pageCount = 0;
    savedSelf->size = 0;
    savedSelf->pages = 0;
    return 0;
}
