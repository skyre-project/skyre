// name: BSInterpValueModifier_RegisterType  // src: GUESS (confidence: medium) (static init that calls sub_140ab1660 with a 0x68-byte "BSInterpValueModifier" type record and return)
// sub_1400dd0e0: registers the "BSInterpValueModifier" type record via sub_140ab1660 and returns its result.
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* self, const char* a2, void* a3, unsigned size, void* a5, unsigned numInterfaces, void* enums, unsigned a8, void* members, unsigned a10, void* a11, void* a12, unsigned a13, unsigned version);  // 140ab1660
extern "C" char DAT_143266ca0[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_141a025f0[];
extern "C" char DAT_1419ff0b8[];
extern "C" char DAT_1419fee10[];

extern "C" long long sub_1400dd0e0(void) {
    return hkClass_ctor(DAT_143266ca0, str_BSInterpValueModifier, hkbModifierClass, 0x68,
                         (void*)0, 0u, (void*)0, 0u,
                         DAT_1419fee10, 5u, DAT_1419ff0b8, (void*)0, 0u, 0u);
}
