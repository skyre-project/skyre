#include "global_names.h"
// name: RegisterhkpSetLocalRotationsConstraintAtomType  // src: GUESS (confidence: medium) (single call to sub_140ab1660 with a fixed 0x70 size and a type-name string; static-init folder)
// sub_1400e06e0: registers hkpSetLocalRotationsConstraintAtom via sub_140ab1660 (14 args).
extern "C" char DAT_143270e80[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0f730[];
extern "C" char DAT_141a0e190[];
extern "C" void* hkClass_ctor(void*, const char*, void*, unsigned, void*, unsigned, void*, unsigned,
                               void*, unsigned, void*, void*, unsigned, unsigned);

extern "C" long long sub_1400e06e0() {
    return (long long)hkClass_ctor(
        (void*)DAT_143270e80,
        (const char*)str_hkpSetLocalRotationsConstraintAtom,
        (void*)DAT_143270c50,
        0x70,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a0e190,
        2,
        (void*)0,
        (void*)0,
        0,
        0);
}
