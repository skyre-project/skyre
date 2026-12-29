// name: `dynamic initializer for 'BSEventEveryNEventsModifierClass''  // src: LE_MAP (order: between 1400dcb30 and 1400dcc00, callees or strings agree)
// sub_1400dcb90: registers the BSEventEveryNEventsModifier factory record via sub_140ab1660 (14-arg call).
#include "global_names.h"  // global names
extern "C" char DAT_143266aa0[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419fc390[];
extern "C" char DAT_1419ffb00[];
extern "C" char DAT_141a00530[];
extern "C" long long hkClass_ctor(void*, void*, void*, unsigned, void*, unsigned, void*, unsigned, void*, unsigned, void*, void*, unsigned, unsigned);  // 140ab1660

extern "C" long long sub_1400dcb90(void) {
    return hkClass_ctor(DAT_143266aa0, str_BSEventEveryNEventsModifier, hkbModifierClass, 0x80u,
                         (void*)0, 0u, (void*)0, 0u, DAT_1419ffb00, 7u,
                         DAT_1419fc390, (void*)0, 0u, 1u);
}
