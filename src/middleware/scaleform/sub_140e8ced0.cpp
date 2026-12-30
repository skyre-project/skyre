// name: GArrayPagedBase::ClearAndRelease_140e8ced0  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a 4-qword array container: releases each element via vtable slot 0x60 of the global manager, then the buffer, and zeroes the header.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e8ced0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8ced0_a1 {
    unsigned long long size;           // 00  src: GUESS (low)
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
    unsigned long long pages;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8ced0_a1) == 0x20, "Struct_140e8ced0_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e8ced0(Struct_140e8ced0_a1* a) {
    Struct_140e8ced0_a1* arrayPagedBase = a;
    if (arrayPagedBase->pageCount) {
        unsigned long long* page = &((unsigned long long*)arrayPagedBase->pages)[(arrayPagedBase->pageCount - 1)];
        do {
            --arrayPagedBase->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*page);
            page--;
        } while (arrayPagedBase->pageCount);
        unsigned long long unk18 = arrayPagedBase->pages;
        arrayPagedBase->pageCount = 0xFFFFFFFFFFFFFFFFull;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk18);
    }
    arrayPagedBase->unk10 = 0;
    arrayPagedBase->pageCount = 0;
    arrayPagedBase->size = 0;
    arrayPagedBase->pages = 0;
    return 0;
}
