// name: hkbAttributeModifier_getVtable  // src: EXE (hkTypeInfo record 14325d610 "hkbAttributeModifier": its vtable comes from this function)
// sub_140ae5b40: init temp record (vtable ptr + fields), call sub_140aa77c0 on 48-byte buffer, return vftable address.
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419ded30[];

namespace {
struct Tmp {
    void* vt;
    char p0[0x10];
    unsigned long long q;
    unsigned int a;
    unsigned int b;
    unsigned char c;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae5b40() {
    volatile Tmp t;
    char scratch[48];
    t.b = 0x80000000u;
    t.q = 0;
    t.a = 0;
    t.c = 0;
    t.vt = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(scratch);
    return (void**)hkbAttributeModifier_vftable;
}
