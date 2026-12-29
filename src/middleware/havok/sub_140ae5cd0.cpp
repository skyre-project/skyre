// name: hkbBlendingTransitionEffect_getVtable  // src: EXE (hkTypeInfo record 1432604d0 "hkbBlendingTransitionEffect": its vtable comes from this function)
// sub_140ae5cd0: builds a 96-byte temp, calls sub_140aa77c0 on it, returns hkbBlendingTransitionEffect vtable.
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e2d88[];

extern "C" void** sub_140ae5cd0() {
    struct Tmp {
        void* vp;
        char pad[0x10];
        unsigned long long q;
        unsigned int d0;
        unsigned int d1;
        unsigned char b;
    };
    volatile Tmp t;
    char buf[96];
    t.d1 = 0x80000000u;
    t.q = 0;
    t.d0 = 0;
    t.b = 0;
    t.vp = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(buf);
    return (void**)hkbBlendingTransitionEffect_vftable;
}
