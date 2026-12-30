// name: RegisterHkxMaterialEffectType  // src: GUESS (confidence: medium) (static init passes the "hkxMaterialEffect" string and size 0x30 to sub_140ab1660, returns its result)
// Registers the hkxMaterialEffect type record via sub_140ab1660 (14-arg call, returns its result).
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void* self, const char* a2, void* a3, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_1432724f0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a12dc8[];
extern "C" char DAT_1420c7d70[];

extern "C" long long sub_1400e2240() {
    return (long long)hkClass_ctor(
        (void*)DAT_1432724f0,
        "hkxMaterialEffect",
        (void*)hkReferencedObjectClass,
        0x30,
        (void*)0,
        0,
        (void*)DAT_141a12dc8,
        1,
        (void*)DAT_1420c7d70,
        3,
        (void*)0,
        (void*)0,
        0,
        1);
}
