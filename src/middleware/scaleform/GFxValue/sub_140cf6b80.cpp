// name: GASPagedStack<GASValue, 32>::PushPage  // src: SCALEFORM_SDK (called from a matched function 0.805, 1 matched callees agree; declared void GASPagedStack<GASValue,32>::PushPage(void))
// sub_140cf6b80 -- block-list grow: pop a 0x408-byte block off the free list (p[7], next at +0x400)
// or allocate via DAT_143275ae0 vtbl+0x70; on failure undo the cursor (p[0] -= 0x20). Otherwise
// append the block to the pointer array (p[4], count p[5], capacity p[6], growing via sub_140cf7020)
// and reset the cursors.
#include "types/GASPagedStack_GASValue_32.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cf6b80_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf6b80_blk {
    unsigned char _pad_0[0x400];
    long long pReserved;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf6b80_blk) == 0x408, "Struct_140cf6b80_blk layout");
}
extern "C" void** DAT_143275ae0;
extern "C" void GArrayDataBase_GASPagedStack_Page_GAllocatorLH_GArrayDefaultPolicy_Reserve(void*, void*, unsigned long long);  // 140cf7020
extern "C" void sub_140cf6b80(GASPagedStack_GASValue_32* p) {
    Struct_140cf6b80_blk* blk = (Struct_140cf6b80_blk*)p->pReserved;
    if (blk != 0) {
        p->pReserved = blk->pReserved;
    } else {
        typedef long long (*Fn)(void*, void*, unsigned, int);
        blk = (Struct_140cf6b80_blk*)(*(Fn*)((char*)*GMemory_pGlobalHeap + 0x70))(GMemory_pGlobalHeap, p, 0x408, 0);
    }
    if (blk != 0) {
        unsigned long long cnt = p->Pages_Size;
        unsigned long long cap = p->Pages_Policy_Capacity;
        unsigned long long n = cnt + 1;
        unsigned long long want;
        if (n < cnt) {
            want = n;
            if (n >= (cap >> 1)) goto done;
        } else {
            if (n < cap) goto done;
            want = (n >> 2) + n;
        }
        GArrayDataBase_GASPagedStack_Page_GAllocatorLH_GArrayDefaultPolicy_Reserve(&p->Pages_Data, &p->Pages_Data, want);
    done:
        p->Pages_Size = n;
        ((long long*)p->Pages_Data)[n - 1] = (long long)blk;
        p->pPrevPageTop = (long long)p->pPageEnd - 0x20;
        p->pPageEnd = (long long)&blk->pReserved;
        p->pPageStart = (long long)blk;
        p->pCurrent = (long long)blk;
        return;
    }
    p->pCurrent += -0x20;
}
