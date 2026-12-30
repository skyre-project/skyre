// name: hkbComputeRotationFromAxisAngleModifier_getVtable  // src: EXE (hkTypeInfo record 14325d9e0 "hkbComputeRotationFromAxisAngleModifier": its vtable comes from this function)
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df3c8[];

// Builds a stack temp, calls sub_140aa77c0 on an 80-byte local, returns the vtable address of hkbComputeRotationFromAxisAngleModifier.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae5f90() {
    struct Obj {
        void* vt;
        char pad[0x10];
        long long a;
        int b;
        int c;
        unsigned char d;
    };
    volatile Obj obj;
    char scratch[80];
    obj.vt = hkbNode_vftable;
    obj.a = 0;
    obj.b = 0;
    obj.c = (int)0x80000000;
    obj.d = 0;
    hkStringPtr_ctor_a77c0(scratch);
    return (void**)hkbComputeRotationFromAxisAngleModifier_vftable;
}
