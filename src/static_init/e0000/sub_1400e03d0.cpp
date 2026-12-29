#include "global_names.h"
// name: hkpMassChangerModifierConstraintAtom_RegisterType  // src: GUESS (confidence: medium) (static init with fixed type-name and size args passed to sub_140ab1660; registers a Havok class desc)
// sub_1400e03d0: registers hkpMassChangerModifierConstraintAtom type descriptor (14-arg call to sub_140ab1660)
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_1432711a0[];
extern "C" char DAT_143270fc0[];
extern "C" char DAT_141a0fc38[];
extern "C" char DAT_141a0e140[];

extern "C" long long sub_1400e03d0() {
    return hkClass_ctor(
        (void*)DAT_1432711a0,
        (const char*)str_hkpMassChangerModifierConstraintAtom,
        (void*)DAT_143270fc0,
        0x50u,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a0e140,
        2,
        (void*)0,
        (void*)0,
        0,
        1);
}
