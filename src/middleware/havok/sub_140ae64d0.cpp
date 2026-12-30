// name: hkbGetUpModifier_getVtable  // src: EXE (hkTypeInfo record 14325e760 "hkbGetUpModifier": its vtable comes from this function)
// sub_140ae64d0: init 0x30-byte stack temp, call sub_140aa77c0 on 80-byte buffer, return hkbGetUpModifier vftable.
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0830[];

namespace {
struct TmpSlot {
    void* vt;
    char pad[0x10];
    unsigned long long q;
    unsigned d0;
    unsigned d1;
    unsigned char b;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae64d0(void) {
    char scratch[80];
    TmpSlot t;
    volatile TmpSlot* tp = &t;
    tp->q = 0;
    tp->d0 = 0;
    tp->d1 = 0x80000000u;
    tp->b = 0;
    tp->vt = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(scratch);
    return (void**)hkbGetUpModifier_vftable;
}
