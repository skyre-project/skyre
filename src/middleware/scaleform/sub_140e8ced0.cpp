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
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e8ced0_a1) == 0x20, "Struct_140e8ced0_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e8ced0(Struct_140e8ced0_a1* a) {
    Struct_140e8ced0_a1* arrayPagedBase = a;
    if (arrayPagedBase->unk08) {
        unsigned long long* page = &((unsigned long long*)arrayPagedBase->unk18)[(arrayPagedBase->unk08 - 1)];
        do {
            --arrayPagedBase->unk08;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*page);
            page--;
        } while (arrayPagedBase->unk08);
        unsigned long long unk18 = arrayPagedBase->unk18;
        arrayPagedBase->unk08 = 0xFFFFFFFFFFFFFFFFull;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk18);
    }
    arrayPagedBase->unk10 = 0;
    arrayPagedBase->unk08 = 0;
    arrayPagedBase->unk00 = 0;
    arrayPagedBase->unk18 = 0;
    return 0;
}
