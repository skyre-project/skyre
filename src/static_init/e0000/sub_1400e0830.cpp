#include "global_names.h"
// name: RegisterhkpSetupStabilizationAtomType  // src: GUESS (confidence: medium) (static-init thunk passing fixed type-descriptor globals and flags to sub_140ab1660, per the comment)
// sub_1400e0830: forwards a 14-arg hkpSetupStabilizationAtom registration to sub_140ab1660 and returns its result.
extern "C" long long hkClass_ctor(void* self, void* a2, void* a3, unsigned size, void* a5, void* numInterfaces, void* enums, unsigned a8, void* members, unsigned a10, void* a11, void* a12, unsigned a13, unsigned version);  // 140ab1660
extern "C" char DAT_143271150[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0f4e8[];
extern "C" char DAT_141a0d870[];
extern "C" char DAT_141a0d9d8[];

extern "C" long long sub_1400e0830() {
    return hkClass_ctor(
        (void*)DAT_143271150,
        (void*)str_hkpSetupStabilizationAtom,
        (void*)DAT_143270c50,
        0x10,
        (void*)0,
        (void*)0,
        (void*)0,
        0,
        (void*)DAT_141a0d870,
        3,
        (void*)DAT_141a0d9d8,
        (void*)0,
        0,
        1);
}
