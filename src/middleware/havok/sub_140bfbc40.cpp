#include "global_names.h"
// name: hkaSkeleton_getVtable  // src: EXE (hkTypeInfo record 1432705b0 "hkaSkeleton": its vtable comes from this function)
// sub_140bfbc40: builds a 120-byte local object, calls sub_140aa77c0 on it, returns &hkaSkeleton vftable.
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a07ce0[];

extern "C" void** sub_140bfbc40() {
    char buf[120];
    void** vp = (void**)hkaSkeleton_vftable;
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)(buf, 0);
    return vp;
}
