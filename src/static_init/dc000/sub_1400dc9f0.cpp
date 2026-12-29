// name: `dynamic initializer for 'BSDirectAtModifierClass''  // src: LE_MAP (order: between 1400dc990 and 1400dca60, callees or strings agree)
// sub_1400dc9f0: registers the "BSDirectAtModifier" entry via sub_140ab1660 (14-arg call, returns its result).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1432669a0[];
extern "C" char DAT_141a01f38[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419fe970[];
extern "C" char DAT_1419fd100[];
extern "C" long long hkClass_ctor(void* a, const char* name, void* b, unsigned c, void* d, unsigned e, void* f, unsigned g, void* h, unsigned i, void* j, void* k, unsigned l, unsigned m);  // 140ab1660
extern "C" long long sub_1400dc9f0(void) {
    return hkClass_ctor(DAT_1432669a0, str_BSDirectAtModifier, hkbModifierClass, 0xE0, 0, 0, 0, 0, DAT_1419fd100, 0x18, DAT_1419fe970, 0, 0, 0);
}
