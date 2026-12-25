// name: `dynamic initializer for 'BSLimbIKModifierClass''  // src: LE_MAP (order: between 1400dd220 and 1400dd2f0, callees or strings agree)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143266db0[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419fc420[];
extern "C" char DAT_1419fce18[];

extern "C" long long hkClass_ctor(void* a1, const char* a2, void* a3, int a4,
                                   void* a5, int a6, void* a7, int a8,
                                   void* a9, int a10, void* a11, void* a12,
                                   int a13, int a14);

extern "C" long long sub_1400dd280() {
    return hkClass_ctor(DAT_143266db0, "BSLimbIKModifier", hkbModifierClass, 0x78,
                         (void*)0, 0, (void*)0, 0,
                         DAT_1419fc420, 9, DAT_1419fce18, (void*)0,
                         0, 0);
}
