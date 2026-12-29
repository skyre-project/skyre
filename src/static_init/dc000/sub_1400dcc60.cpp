// name: `dynamic initializer for 'BSEventOnDeactivateModifierClass''  // src: LE_MAP (order: between 1400dcc00 and 1400dccd0, callees or strings agree)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_143266b20[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419fc950[];
extern "C" char str_141a00a98[];
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned int, void*, unsigned int, void*, unsigned int, void*, unsigned int, void*, void*, unsigned int, unsigned int);  // 140ab1660
extern "C" long long sub_1400dcc60() {
    return hkClass_ctor((void*)DAT_143266b20, (const char*)str_BSEventOnDeactivateModifier, (void*)hkbModifierClass, 0x60, (void*)0, 0, (void*)0, 0, (void*)DAT_1419fc950, 1, (void*)0, (void*)0, 0, 1);
}
