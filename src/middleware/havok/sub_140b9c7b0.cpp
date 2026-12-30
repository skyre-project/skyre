// name: hkpAngularDashpotAction_getVtable  // src: EXE (hkTypeInfo record 1432663d0 "hkpAngularDashpotAction": its vtable comes from this function)
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a, int b, char* c, char* d, void* e);  // 140aa77c0
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419f9fc0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140b9c7b0() {
    char strBuf[64];
    char* c;
    char* d;
    hkStringPtr_ctor_a77c0(strBuf, 0, c, d, hkpAction_vftable_2);
    return (void**)hkpAngularDashpotAction_vftable;
}
