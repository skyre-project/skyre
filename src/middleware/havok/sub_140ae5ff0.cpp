// name: hkbComputeRotationToTargetModifier_getVtable  // src: EXE (hkTypeInfo record 14325dae0 "hkbComputeRotationToTargetModifier": its vtable comes from this function)
// sub_140ae5ff0: builds a temp object and scratch buffer, calls sub_140aa77c0, returns hkbComputeRotationToTargetModifier vftable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df580[];

namespace {
struct Tmp {
    void* vt;
    char pad[0x10];
    unsigned long long q;
    unsigned int a;
    unsigned int b;
    unsigned char c;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae5ff0(void) {
    volatile Tmp t;
    t.vt = hkbNode_vftable;
    t.q = 0;
    t.a = 0;
    t.b = 0x80000000u;
    t.c = 0;
    char scratch[144];
    hkStringPtr_ctor_a77c0(scratch);
    return (void**)hkbComputeRotationToTargetModifier_vftable;
}
