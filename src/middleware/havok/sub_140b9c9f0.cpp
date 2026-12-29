// name: hkpReorientAction_getVtable  // src: EXE (hkTypeInfo record 143266010 "hkpReorientAction": its vtable comes from this function)
// sub_140b9c9f0: builds a local hkpReorientAction temp via sub_140aa77c0 and returns its vftable address.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419fa150[];

extern "C" void** sub_140b9c9f0() {
    char buf[0x50];
    void* volatile vp = hkpAction_vftable_2;
    hkStringPtr_ctor_a77c0(buf);
    return (void**)hkpReorientAction_vftable;
}
