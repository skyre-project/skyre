// name: `dynamic initializer for 'BSGetTimeStepModifierClass''  // src: LE_MAP (order: between 1400dcda0 and 1400dce70, callees or strings agree)
// Registers the "BSGetTimeStepModifier" entry (size 0x58) via sub_140ab1660.
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, void* name, void* b, int size, long long c, int d, void* e, int f, void* g, int h, void* i, long long j, int k, int l);  // 140ab1660
extern "C" char DAT_143266c20[];
extern "C" char DAT_14325f770[];
extern "C" char str_141a01b50[];
extern "C" char DAT_1419fc3c4[];
extern "C" char DAT_1419fe708[];

extern "C" long long sub_1400dce00() {
    return hkClass_ctor(DAT_143266c20, str_BSGetTimeStepModifier, hkbModifierClass, 0x58, 0LL, 0, (void*)0, 0, DAT_1419fe708, 1, DAT_1419fc3c4, 0LL, 0, 0);
}
