// name: BSComputeAddBoneAnimModifier::RegisterRTTI  // src: GUESS (confidence: medium) (single call to sub_140ab1660 with the class-name string "BSComputeAddBoneAnimModifier" and a type-in)
// sub_1400dc770: registers "BSComputeAddBoneAnimModifier" via sub_140ab1660 (14 args, returns rax)
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned, void*, unsigned, void*, unsigned, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_1432668a0[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419ff9f0[];
extern "C" char DAT_1419fc210[];
extern "C" char str_141a004a8[];

extern "C" long long sub_1400dc770() {
    return hkClass_ctor(DAT_1432668a0, "BSComputeAddBoneAnimModifier", hkbModifierClass, 0xA0u,
                         (void*)0, 0u, (void*)0, 0u, DAT_1419ff9f0, 5, DAT_1419fc210,
                         (void*)0, 0, 1);
}
