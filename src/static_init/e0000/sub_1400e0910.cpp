// name: hkpSimpleContactConstraintDataInfo::GetClass  // src: GUESS (confidence: medium) (returns a Havok class descriptor built from the type-name string and a version/size argument via sub)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143270d40[];
extern "C" char DAT_141a0e3b0[];
extern "C" void* hkClass_ctor(void*, const char*, void*, unsigned, void*, unsigned, void*, unsigned, void*, unsigned, void*, void*, unsigned, unsigned);  // 140ab1660

extern "C" void* sub_1400e0910() {
    return hkClass_ctor(
        (void*)hkpSimpleContactConstraintDataInfoClass,
        "hkpSimpleContactConstraintDataInfo",
        0,
        0x20,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a0e3b0,
        6,
        (void*)0,
        (void*)0,
        0,
        1);
}
