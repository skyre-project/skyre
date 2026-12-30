// name: GArrayData<unsigned short,GAllocatorLH<unsigned short,2>,GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.806))
#include "types/Struct_140e67a50.h"
extern "C" void GArrayDataBase_unsigned_short_Reserve(Struct_140e67a50*, void*, unsigned long long);

extern "C" void sub_140e681c0(Struct_140e67a50* rcx, unsigned long long rdx) {
    unsigned long long cap = (unsigned long long)rcx->capacity;
    if (rdx >= rcx->unk08) {
        if (rdx >= cap) {
            GArrayDataBase_unsigned_short_Reserve(rcx, rcx, rdx + (rdx >> 2));
        } else {
            goto store;
        }
    } else if (rdx < (cap >> 1)) {
        GArrayDataBase_unsigned_short_Reserve(rcx, rcx, rdx);
    }
store:
    rcx->unk08 = rdx;
}
