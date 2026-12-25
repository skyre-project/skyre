// name: hkbClientCharacterState_RegisterType  // src: GUESS (confidence: medium) (passes the class-name string and a 0x110 size to sub_140ab1660, which looks like a Havok type-regist)
// sub_1400ee750: registers hkbClientCharacterState type via sub_140ab1660 (14-arg call, returns its result)
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned, long long, unsigned, long long, unsigned, void*, int, long long, long long, unsigned, unsigned);  // 140ab1660
extern "C" char DAT_143338fc0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a94380[];
extern "C" char DAT_141a95ac8[];

extern "C" long long sub_1400ee750() {
    return hkClass_ctor(
        DAT_143338fc0,
        "hkbClientCharacterState",
        hkReferencedObjectClass,
        0x110,
        0,
        0,
        0,
        0,
        DAT_141a94380,
        0x13,
        0,
        0,
        0,
        1);
}
