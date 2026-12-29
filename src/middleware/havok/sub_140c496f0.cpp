#include "global_names.h"
// name: hkxMaterialShader_getVtable  // src: EXE (hkTypeInfo record 1432725c0 "hkxMaterialShader": its vtable comes from this function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c496f0: construct four local objects via sub_140aa77c0 (edx=0), return &hkxMaterialShader::vftable
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a156e8[];

extern "C" void** sub_140c496f0() {
    typedef char* (*Fn2)(char*, unsigned);
    Fn2 f = (Fn2)hkStringPtr_ctor_a77c0;
    char nameMember[16];
    char firstMember[8];
    char secondMember[8];
    char thirdMember[40];
    void** volatile vt = (void**)hkxMaterialShader_vftable;
    f(nameMember, 0);
    f(firstMember, 0);
    f(secondMember, 0);
    f(thirdMember, 0);
    return vt;
}
