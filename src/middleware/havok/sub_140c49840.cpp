#include "global_names.h"
// name: hkxScene_getVtable  // src: EXE (hkTypeInfo record 143272e30 "hkxScene": its vtable comes from this function)
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a15ca8[];
extern "C" void** sub_140c49840() {
    void* volatile vt = hkxScene_vftable;
    char a[8];
    char b[208];
    ((char* (*)(char*, int)) & hkStringPtr_ctor_a77c0)(a, 0);
    ((char* (*)(char*, int)) & hkStringPtr_ctor_a77c0)(b, 0);
    return (void**)vt;
}
