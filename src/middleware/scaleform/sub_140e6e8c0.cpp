// name: GHashSetBase<GFxFontResource *, GFxFontHashOp, GFxFontHashOp, GAllocatorLH<GFxFontResource *, 196>, GHashsetCachedEntry<GFxFontResource *, GFxFontHashOp> >::Clear  // src: SCALEFORM_SDK (called from a matched function 0.725; declared void GHashSetBase<GFxFontResource *,GFxFontHashOp,GFxFontHashOp,GAllocatorLH<GFxFontResource *,196>,GHashsetCachedEntry<GFxFontResource *,GFxFontHashOp> >::Clear(void))
// sub_140e6e8c0: reset -2 state over table entries, free via singleton vtbl+0x60, null the pointer
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e6e8c0_rdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6e8c0_rdx {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (low)
};
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e6e8c0(long long* tableSlot /* src: GUESS (medium) */) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)(*tableSlot);
    if (result) {
        char* rdx = nullptr;
        long long r8 = (long long)result->SizeMask + 1;
        do {
            if (((Struct_140e6e8c0_rdx*)((char*)rdx + *tableSlot))->nextInChain != -2)
                *(long long*)(rdx + *tableSlot + 0x10) = -2;
            rdx += 0x18;
            --r8;
        } while (r8);
        result = (GHashSetBase__TableType*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableSlot));
        *tableSlot = 0;
    }
    return (long long)result;
}
