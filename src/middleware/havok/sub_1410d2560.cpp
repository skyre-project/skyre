#include "global_names.h"
// name: hkbSetNodePropertyCommand_getVtable  // src: EXE (hkTypeInfo record 143339390 "hkbSetNodePropertyCommand": its vtable comes from this function)
// sub_1410d2560: stack-frame init helper; stores hkbSetNodePropertyCommand vftable, calls sub_140aa77c0 on two locals, returns vftable.
extern "C" char DAT_141a95950[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_1410d2560() {
    struct F {
        void* vt;
        char pad[0x10];
        char a[8];
        char b[24];
    } f;
    f.vt = hkbSetNodePropertyCommand_vftable;
    hkStringPtr_ctor_a77c0(f.a);
    hkStringPtr_ctor_a77c0(f.b);
    return (void**)f.vt;
}
