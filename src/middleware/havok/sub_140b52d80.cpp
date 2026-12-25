// name: hkpConstraintChainInstanceAction_getVtable  // src: EXE (hkTypeInfo record 143264010 "hkpConstraintChainInstanceAction": its vtable comes from this function)
// sub_140b52d80: builds a 32-byte local via sub_140aa77c0 (called with edx=0) and returns &DAT_1419f3c70 (vtable address).
#include "global_names.h"  // global names
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419f3c70[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140b52d80() {
    struct Frame {
        char home[0x20];
        void* volatile tmp;
        char pad[0x20];
        char v1[0x20];
    };
    Frame f;
    f.tmp = hkpAction_vftable_2;
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)(f.v1, 0);
    return (void**)hkpConstraintChainInstanceAction_vftable;
}
