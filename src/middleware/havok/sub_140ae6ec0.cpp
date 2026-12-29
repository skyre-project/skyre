#include "global_names.h"
// name: hkbStringEventPayload_getVtable  // src: EXE (hkTypeInfo record 14325c910 "hkbStringEventPayload": its vtable comes from this function)
// sub_140ae6ec0: builds a 24-byte local via sub_140aa77c0 and returns &hkbStringEventPayload vftable.
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419dd3d8[];

extern "C" void** sub_140ae6ec0() {
    void* slot = hkbStringEventPayload_vftable;
    char buf[24];
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)(buf, 0);
    return (void**)slot;
}
