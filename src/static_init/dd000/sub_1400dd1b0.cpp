// name: `dynamic initializer for 'BSIsActiveModifierClass''  // src: LE_MAP (order: between 1400dd150 and 1400dd220, callees or strings agree)
// sub_1400dd1b0: registers "BSIsActiveModifier" via sub_140ab1660 (14-arg call, 10 on stack).
#include "global_names.h"  // global names
extern "C" char DAT_143266d30[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419fba70[];
extern "C" char DAT_1419fc0c0[];
extern "C" long long hkClass_ctor(void*, const char*, void*, int, long long, long long, long long, int, void*, int, void*, long long, int, int);  // 140ab1660

extern "C" long long sub_1400dd1b0(void) {
    return hkClass_ctor((void*)DAT_143266d30, "BSIsActiveModifier", (void*)hkbModifierClass, 0x60,
                         0LL, 0LL, 0LL, 0, (void*)DAT_1419fba70, 0xA, (void*)DAT_1419fc0c0, 0LL, 0, 1);
}
