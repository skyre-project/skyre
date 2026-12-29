// name: BSSpeedSamplerModifier_InitTypeInfo  // src: GUESS (confidence: medium) (fills a 0x60-byte type-info record with name strings, two function pointers, and a parent from sub_1)
// sub_1400dd840: static-init thunk filling the BSSpeedSamplerModifier type-info record (size 0x60)
#include "global_names.h"  // global names
struct Opaque_1400dd840_r;
extern "C" void* BSSpeedSamplerModifier_getVtable(void);  // 140bb0450
extern "C" void BSSpeedSamplerModifier_BSSpeedSamplerModifier_IfNotNull(char* a);  // 140bb0090
extern "C" void sub_140bb00a0(char* a);
extern "C" char str_141a00658[];
extern "C" char str_141a006f0[];
extern "C" void* DAT_143267100;
extern "C" void* DAT_1432670e0;
extern "C" void* DAT_1432670e8;
extern "C" void* DAT_1432670f0;
extern "C" void* DAT_1432670f8;
extern "C" long long DAT_143267108;

extern "C" void* sub_1400dd840(void) {
    Opaque_1400dd840_r* r = (Opaque_1400dd840_r*)(BSSpeedSamplerModifier_getVtable());
    DAT_143267100 = r;
    BSSpeedSamplerModifierTypeInfo = (void*)str_BSSpeedSamplerModifier;
    DAT_1432670e8 = (void*)str_BSSpeedSamplerModifier_2;
    DAT_1432670f0 = (void*)BSSpeedSamplerModifier_BSSpeedSamplerModifier_IfNotNull;
    DAT_1432670f8 = (void*)sub_140bb00a0;
    DAT_143267108 = 0x60;
    return r;
}
