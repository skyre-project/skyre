#include "global_names.h"
// name: hkpPhysicsSystemWithContacts_getVtable  // src: EXE (hkTypeInfo record 143265c40 "hkpPhysicsSystemWithContacts": its vtable comes from this function)
// sub_140b9c990: builds a 56-byte local via sub_140aa77c0 (5th stack arg = DAT_1419f4a70) and returns &DAT_1419fa790 vtable.
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419f4a70[];
extern "C" char DAT_1419fa790[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140b9c990() {
    char sysBuf[56];
    void* r8v;
    void* r9v;
    ((char* (*)(char*, int, void*, void*, char*))hkStringPtr_ctor_a77c0)(sysBuf, 0, r8v, r9v, hkpPhysicsSystem_vftable);
    return (void**)hkpPhysicsSystemWithContacts_vftable;
}
