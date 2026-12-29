#include "global_names.h"
// name: hkpRagdollMotorConstraintAtom::RegisterClass  // src: GUESS (confidence: medium) (static init wrapper passing class-name string and type descriptors to sub_140ab1660 registration)
// sub_1400e0670: registers hkpRagdollMotorConstraintAtom class via sub_140ab1660 (14 args, 10 on stack).
extern "C" long long hkClass_ctor(void*, const char*, void*, int, long long, int, long long, int, void*, int, long long, long long, int, int);  // 140ab1660
extern "C" char DAT_143270de0[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0d910[];
extern "C" char str_141a0fa30[];

extern "C" long long sub_1400e0670() {
    return hkClass_ctor(
        (void*)DAT_143270de0,
        (const char*)str_hkpRagdollMotorConstraintAtom,
        (void*)DAT_143270c50,
        0x60,
        0,
        0,
        0,
        0,
        (void*)DAT_141a0d910,
        5,
        0,
        0,
        0,
        0);
}
