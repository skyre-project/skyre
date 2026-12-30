// name: hkpMouseSpringAction_getVtable  // src: EXE (hkTypeInfo record 1432659b0 "hkpMouseSpringAction": its vtable comes from this function)
// sub_140b9c950: builds a 112-byte local via sub_140aa77c0 (extra stack arg = DAT_1419ebee8) and returns the vtable address DAT_1419f6a78.
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419f6a78[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140b9c950() {
    char springBuf[112];
    int r8, r9;
    void* s = hkpAction_vftable_2;
    ((char* (*)(char*, int, int, int, void*))hkStringPtr_ctor_a77c0)(springBuf, 0, r8, r9, s);
    return (void**)hkpMouseSpringAction_vftable;
}
