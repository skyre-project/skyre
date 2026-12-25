// name: RegisterHkbCharacterSkinInfoClass  // src: GUESS (confidence: medium) (static initializer passing hkbCharacterSkinInfo descriptor and sizes to a registration call, with no)
// sub_1400ee5b0: calls sub_140ab1660 with the hkbCharacterSkinInfo descriptor set (14 args, 10 on stack).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned int, void*, unsigned int, void*, unsigned int, void*, unsigned int, void*, void*, unsigned int, unsigned int);  // 140ab1660
extern "C" char DAT_143339540[];
extern "C" char DAT_14325acd0[];
extern "C" char desc_141a95d48[];
extern "C" char off_141a94250[];

extern "C" long long sub_1400ee5b0(void) {
    return hkClass_ctor(
        (void*)g_hkClass_7,
        (const char*)desc_141a95d48,
        (void*)hkReferencedObjectClass,
        0x38u,
        (void*)0,
        0u,
        (void*)0,
        0u,
        (void*)off_141a94250,
        3u,
        (void*)0,
        (void*)0,
        0u,
        2u);
}
