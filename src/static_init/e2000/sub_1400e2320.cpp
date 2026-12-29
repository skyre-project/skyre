// name: RegisterHkxMaterialPropertyType  // src: GUESS (confidence: medium) (static initializer passes the "hkxMaterialProperty" string to sub_140ab1660 and returns its result)
// sub_1400e2320: registers "hkxMaterialProperty" via sub_140ab1660 (14-arg call, returns its result).
#include "global_names.h"  // global names
extern "C" char DAT_143272420[];
extern "C" char DAT_141a15640[];
extern "C" char DAT_141a13a50[];
extern "C" void* hkClass_ctor(void*, const char*, void*, unsigned, void*, unsigned, void*, unsigned, void*, unsigned, void*, void*, unsigned, unsigned);  // 140ab1660

extern "C" void* sub_1400e2320(void) {
    return hkClass_ctor(
        (void*)hkxMaterialPropertyClass,
        (const char*)str_hkxMaterialProperty,
        0u,
        8u,
        (void*)0,
        0u,
        (void*)0,
        0u,
        (void*)DAT_141a13a50,
        2u,
        (void*)0,
        (void*)0,
        0u,
        0u);
}
