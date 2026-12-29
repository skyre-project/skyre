// name: BSLimbIKModifier::InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, two fn ptrs, size 0x78, returns it)
// sub_1400dd2f0: init BSLimbIKModifier type-info record (names, fn ptrs, f(), size 0x78)
#include "global_names.h"  // global names
struct Opaque_1400dd2f0_r;
extern "C" void* BSLimbIKModifier_getVtable();  // 140bb0390
extern "C" void BSLimbIKModifier_BSLimbIKModifier_IfNotNull(char* a);  // 140baff70
extern "C" void sub_140baff80(char* a);
extern "C" char DAT_141a00e00[];
extern "C" char DAT_141a00ea0[];
extern "C" void* DAT_143266e00;
extern "C" void* DAT_143266e08;
extern "C" void* DAT_143266e10;
extern "C" void* DAT_143266e18;
extern "C" void* DAT_143266e20;
extern "C" long long DAT_143266e28;

extern "C" void* sub_1400dd2f0() {
    Opaque_1400dd2f0_r* r = (Opaque_1400dd2f0_r*)(BSLimbIKModifier_getVtable());
    DAT_143266e20 = r;
    BSLimbIKModifierTypeInfo = (void*)str_BSLimbIKModifier;
    DAT_143266e08 = (void*)str_BSLimbIKModifier_2;
    DAT_143266e10 = (void*)BSLimbIKModifier_BSLimbIKModifier_IfNotNull;
    DAT_143266e18 = (void*)sub_140baff80;
    DAT_143266e28 = 0x78;
    return r;
}
