// name: hkbDetectCloseToGroundModifier_getVtable  // src: EXE (hkTypeInfo record 14325dde0 "hkbDetectCloseToGroundModifier": its vtable comes from this function)
// sub_140ae6110: builds a local init block, calls sub_140aa77c0 on an 80-byte buffer, returns hkbDetectCloseToGroundModifier vftable.
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dfac8[];

namespace {
struct Blk {
    char* vt;
    char p0[0x10];
    long long z;
    int a;
    int b;
    char c;
    char p1[7];
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae6110() {
    char scratch[80];
    volatile Blk blk;
    blk.b = (int)0x80000000u;
    blk.z = 0;
    blk.vt = hkbNode_vftable;
    blk.a = 0;
    blk.b = 0;
    blk.c = 0;
    hkStringPtr_ctor_a77c0(scratch);
    return (void**)hkbDetectCloseToGroundModifier_vftable;
}
