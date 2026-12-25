// name: `dynamic initializer for 'BSSpeedSamplerModifierClass''  // src: LE_MAP (order: between 1400dd770 and 1400dd840, callees or strings agree)
// sub_1400dd7d0: forwards a 14-arg descriptor registration to sub_140ab1660 (returns its result)
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned, void*, void*, void*, unsigned, void*, unsigned, void*, void*, unsigned, unsigned);  // 140ab1660
extern "C" char DAT_143267090[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419fc2f0[];
extern "C" char DAT_1419fc3b0[];

extern "C" long long sub_1400dd7d0() {
    return hkClass_ctor(
        (void*)DAT_143267090,
        "BSSpeedSamplerModifier",
        (void*)hkbModifierClass,
        0x60,
        (void*)0,
        (void*)0,
        (void*)0,
        0,
        (void*)DAT_1419fc2f0,
        4,
        (void*)DAT_1419fc3b0,
        (void*)0,
        0,
        1);
}
