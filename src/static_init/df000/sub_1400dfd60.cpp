#include "global_names.h"
// name: RegisterhkpAngMotorConstraintAtomType  // src: GUESS (confidence: medium) (static initializer passing the "hkpAngMotorConstraintAtom" string to sub_140ab1660 as a type record)
// sub_1400dfd60: registers "hkpAngMotorConstraintAtom" type record via sub_140ab1660 (14-arg call, tail return).
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, void*, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_143271060[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0eab0[];
extern "C" char str_141a0f9f0[];

extern "C" long long sub_1400dfd60() {
    return hkClass_ctor(DAT_143271060, (const char*)str_hkpAngMotorConstraintAtom, DAT_143270c50, 0x18,
                         (void*)0, (void*)0, (void*)0, 0,
                         (void*)DAT_141a0eab0, 7,
                         (void*)0, (void*)0, 0, 0);
}
