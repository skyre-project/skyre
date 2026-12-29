#include "global_names.h"
// name: hkxMaterialEffect_getVtable  // src: EXE (hkTypeInfo record 143272540 "hkxMaterialEffect": its vtable comes from this function)
// sub_140c496c0: builds a 40-byte stack object via sub_140aa77c0, returns hkxMaterialEffect vtable.
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a15698[];

extern "C" void** sub_140c496c0() {
    char buf[40];
    void* volatile vt = hkxMaterialEffect_vftable;
    hkStringPtr_ctor_a77c0(buf);
    return (void**)vt;
}
