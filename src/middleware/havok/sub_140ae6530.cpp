// name: hkbGetWorldFromModelModifier_getVtable  // src: EXE (hkTypeInfo record 14325e860 "hkbGetWorldFromModelModifier": its vtable comes from this function)
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0990[];

// Initializes a stack hkb temp via sub_140aa77c0 and returns the hkbGetWorldFromModelModifier vtable.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae6530() {
    struct Obj {
        void* vt;
        char pad[0x10];
        unsigned long long q;
        unsigned a;
        unsigned b;
        unsigned char c;
    };
    volatile Obj o;
    char scratch[64];
    o.b = 0x80000000u;
    o.q = 0;
    o.a = 0;
    o.c = 0;
    o.vt = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(scratch);
    return (void**)hkbGetWorldFromModelModifier_vftable;
}
