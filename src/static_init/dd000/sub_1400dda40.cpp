// name: `dynamic initializer for 'BSTweenerModifierClass''  // src: LE_MAP (order: between 1400dd9e0 and 1400ddab0, callees or strings agree)
// Static registration of BSTweenerModifier (calls sub_140ab1660 with 14 args; no EH frame).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, const char* name, void* b, unsigned size,
                                   long long e, int f, long long g, int h, void* i,
                                   int j, void* k, long long l, int m, int n);
extern "C" char DAT_143267190[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419fe020[];
extern "C" char DAT_1419fe430[];

extern "C" long long sub_1400dda40() {
    return hkClass_ctor(DAT_143267190, "BSTweenerModifier", hkbModifierClass, 0xD0,
                         0, 0, 0, 0, DAT_1419fe020, 9, DAT_1419fe430, 0, 0, 1);
}
