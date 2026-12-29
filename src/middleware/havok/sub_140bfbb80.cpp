#include "global_names.h"
// name: hkaBoneAttachment_getVtable  // src: EXE (hkTypeInfo record 1432704e0 "hkaBoneAttachment": its vtable comes from this function)
// sub_140bfbb80: builds a 0xa8-byte local frame with an hkaBoneAttachment vtable slot, runs two sub_140aa77c0 inits, returns the vtable.
extern "C" char DAT_141a0c1b0[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140bfbb80() {
    struct Frame {
        void** vt;
        char pad[8];
        char v1[88];
        char v2[32];
    };
    Frame f;
    f.vt = (void**)hkaBoneAttachment_vftable;
    hkStringPtr_ctor_a77c0(f.v1);
    hkStringPtr_ctor_a77c0(f.v2);
    return f.vt;
}
