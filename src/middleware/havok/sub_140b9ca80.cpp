// name: hkpSpringAction_getVtable  // src: EXE (hkTypeInfo record 143265fb0 "hkpSpringAction": its vtable comes from this function)
// sub_140b9ca80: builds a local 96-byte buffer, calls sub_140aa77c0, returns &vftable(hkpSpringAction).
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419fa1c8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140b9ca80() {
    char* volatile vt_slot = hkpAction_vftable_2;
    char dashBuf[96];
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)(dashBuf, 0);
    return (void**)hkpSpringAction_vftable;
}
