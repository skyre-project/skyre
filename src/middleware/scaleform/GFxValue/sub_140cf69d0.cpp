// name: GASPagedStack<GASValue,32>::PopPage  // src: GUESS (confidence: medium) (goes back to the last page of the stack when the current one is empty)
// sub_140cf69d0: deque-style pop_back for a chunked buffer. p[0]=cur, p[1]=first, p[2]=last,
// p[3]=finish-chunk pointer, p[4]=map, p[5]=map-used, p[6]=map-capacity, p[7]=free-chunk list.
#include "types/GASPagedStack_GASValue_32.h"

namespace {
// Struct_140cf69d0_chunk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf69d0_chunk {
    unsigned char _pad_0[0x3E0];
    unsigned char lastValue[0x20];         // 3E0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long pReserved;                   // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf69d0_chunk) == 0x408, "Struct_140cf69d0_chunk layout");
}
extern "C" void GArrayDataBase_GASPagedStack_Page_GAllocatorLH_GArrayDefaultPolicy_Reserve(void* dst, void* src, unsigned long long n);  // 140cf7020

extern "C" void sub_140cf69d0(GASPagedStack_GASValue_32* p) {
    if ((unsigned long long)p->Pages_Size < 2) {
        p->pCurrent += 0x20;
        *(unsigned char*)p->pCurrent = 0;
        return;
    }
    Struct_140cf69d0_chunk* chunk = (Struct_140cf69d0_chunk*)*(long long*)((long long)p->Pages_Data - 8 + (long long)p->Pages_Size * 8);
    chunk->pReserved = p->pReserved;
    p->pReserved = (long long)chunk;
    unsigned long long uVar1 = (unsigned long long)p->Pages_Size - 1;
    unsigned long long uVar3;
    bool regrow = false;
    if (uVar1 < (unsigned long long)p->Pages_Size) {
        uVar3 = uVar1;
        if (((unsigned long long)p->Pages_Policy_Capacity >> 1) <= uVar1)
            regrow = true;
    } else {
        if (uVar1 < (unsigned long long)p->Pages_Policy_Capacity) {
            regrow = true;
            uVar3 = 0;
        } else {
            uVar3 = (uVar1 >> 2) + uVar1;
            regrow = false;
        }
    }
    if (!regrow) {
        GArrayDataBase_GASPagedStack_Page_GAllocatorLH_GArrayDefaultPolicy_Reserve(&p->Pages_Data, &p->Pages_Data, uVar3);
    }
    p->Pages_Size = uVar1;
    chunk = (Struct_140cf69d0_chunk*)*(long long*)((long long)p->Pages_Data - 8 + (long long)uVar1 * 8);
    p->pPageStart = (long long)chunk;
    p->pPageEnd = (long long)&chunk->pReserved;
    p->pCurrent = (long long)&chunk->lastValue;
    if ((unsigned long long)p->Pages_Size > 1) {
        chunk = (Struct_140cf69d0_chunk*)(*(long long*)((long long)p->Pages_Data - 0x10 + (long long)p->Pages_Size * 8) + 0x3e0);
    }
    p->pPrevPageTop = (long long)chunk;
}
