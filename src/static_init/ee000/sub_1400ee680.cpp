// name: hkbCharacterSteppedInfo::RegisterStaticType  // src: GUESS (confidence: medium) (static initializer forwarding a fixed 14-arg type-record registration for hkbCharacterSteppedInfo vi)
// sub_1400ee680: registers hkbCharacterSteppedInfo type record via sub_140ab1660 (14-arg call, tail-forwarded result)
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void*, const char*, void*, unsigned, void*, void*, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_1433394c0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a940c0[];
extern "C" char str_141a95d10[];

extern "C" void* sub_1400ee680(void) {
    return hkClass_ctor(
        (void*)g_hkClass_6,
        (const char*)str_hkbCharacterSteppedInfo,
        (void*)hkReferencedObjectClass,
        0x70,
        (void*)0,
        (void*)0,
        (void*)0,
        0,
        (void*)DAT_141a940c0,
        5,
        (void*)0,
        (void*)0,
        0,
        2);
}
