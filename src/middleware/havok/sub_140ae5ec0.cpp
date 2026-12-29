// name: hkbCombineTransformsModifier_getVtable  // src: EXE (hkTypeInfo record 14325d7e0 "hkbCombineTransformsModifier": its vtable comes from this function)
// sub_140ae5ec0: builds a default option block on stack, runs sub_140aa77c0 on a 144-byte temp, returns hkbCombineTransformsModifier vftable.
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df0a8[];

namespace {
struct OptBlk {
    void* vt;
    char pad[0x10];
    unsigned long long z;
    unsigned int a;
    unsigned int b;
    unsigned char c;
};
}

extern "C" void** sub_140ae5ec0(void) {
    OptBlk o;
    volatile OptBlk* p = &o;
    char buf[144];
    p->b = 0x80000000u;
    p->z = 0;
    p->a = 0;
    p->c = 0;
    p->vt = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(buf);
    return (void**)hkbCombineTransformsModifier_vftable;
}
