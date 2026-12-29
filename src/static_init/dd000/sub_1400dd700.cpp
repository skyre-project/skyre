// name: `dynamic initializer for 'BSRagdollContactListenerModifierClass''  // src: LE_MAP (order: between 1400dd6a0 and 1400dd770, callees or strings agree)
// Registers BSRagdollContactListenerModifier with sub_140ab1660 (14-arg registration call).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a1, const char* name, void* a3, unsigned int size,
                                   void* a5, int a6, void* a7, unsigned int a8, void* a9,
                                   int a10, void* a11, void* a12, int a13, int a14);
extern "C" char DAT_143267000[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_141a02cd0[];
extern "C" char DAT_1419fe780[];

extern "C" long long sub_1400dd700(void) {
    return hkClass_ctor(DAT_143267000, str_BSRagdollContactListenerModifier_2, hkbModifierClass, 0x88,
                         0, 1, 0, 0, DAT_1419fe780, 4, 0, 0, 0, 0);
}
