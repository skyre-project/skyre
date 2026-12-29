// name: RegisterStaticClassDescriptor  // src: GUESS (confidence: low) (single forwarding call to sub_140ab1660 with a 0xE0 size, a 19-entry table, and static descriptor st)
// sub_1400dd3c0: returns sub_140ab1660(obj, name, desc, 0xE0, 0, 0, 0, 0, table, 0x13, ptr, 0, 0, 4)
#include "global_names.h"  // global names
extern "C" char DAT_143266e30[];
extern "C" char DAT_141a02c20[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419fdab0[];
extern "C" char DAT_1419ff5e0[];
extern "C" long long hkClass_ctor(void*, void*, void*, unsigned, void*, unsigned, void*, unsigned, void*, unsigned, void*, void*, unsigned, unsigned);  // 140ab1660

extern "C" long long sub_1400dd3c0() {
    return hkClass_ctor(DAT_143266e30, str_BSLookAtModifier, hkbModifierClass, 0xE0u,
                         (void*)0, 0u, (void*)0, 0u,
                         DAT_1419fdab0, 0x13u,
                         DAT_1419ff5e0, (void*)0, 0u, 4u);
}
