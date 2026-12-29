// name: `dynamic initializer for 'BSDistTriggerModifierClass''  // src: LE_MAP (order: between 1400dca60 and 1400dcb30, callees or strings agree)
// sub_1400dcac0: calls sub_140ab1660 with the "BSDistTriggerModifier" descriptor (14 args).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* hkClass_ctor(void* a0, const char* name, void* a2, unsigned a3,
                               void* a4, unsigned a5, void* a6, unsigned a7,
                               void* a8, unsigned a9, void* a10, void* a11,
                               unsigned a12, unsigned a13);

extern "C" char DAT_143266a20[];
extern "C" char DAT_141a02b50[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419ff5c0[];
extern "C" char DAT_1419ff4f0[];

extern "C" void* sub_1400dcac0() {
    return hkClass_ctor(DAT_143266a20, (const char*)str_BSDistTriggerModifier, hkbModifierClass, 0x80,
                         0, 0, 0, 0,
                         DAT_1419ff4f0, 4,
                         DAT_1419ff5c0, 0,
                         0, 1);
}
