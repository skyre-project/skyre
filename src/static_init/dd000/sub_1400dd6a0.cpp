// name: InitTypeInfoRecord  // src: GUESS (confidence: low) (fills static type-info fields with names, two fn ptrs, size 0xA0, returns sub_140bb0410 result)
// sub_1400dd6a0: init type-info record (names, two fn ptrs, f() result, size 0xA0)
#include "global_names.h"  // global names
struct Opaque_1400dd6a0_r;
extern "C" void* BSPassByTargetTriggerModifier_getVtable(void);  // 140bb0410
extern "C" void BSPassByTargetTriggerModifier_BSPassByTargetTriggerModifier_IfNotNull(char* a);  // 140bb0030
extern "C" void sub_140bb0040(char* a);
extern "C" char DAT_141a01078[];
extern "C" char str_141a013c0[];
extern "C" void* DAT_143266fd0;
extern "C" void* DAT_143266fd8;
extern "C" void* DAT_143266fe0;
extern "C" void* DAT_143266fe8;
extern "C" void* DAT_143266ff0;
extern "C" long long DAT_143266ff8;

extern "C" void* sub_1400dd6a0(void) {
    Opaque_1400dd6a0_r* r = (Opaque_1400dd6a0_r*)(BSPassByTargetTriggerModifier_getVtable());
    DAT_143266ff0 = r;
    BSPassByTargetTriggerModifierTypeInfo = (void*)str_BSPassByTargetTriggerModifier;
    DAT_143266fd8 = (void*)str_BSPassByTargetTriggerModifier_2;
    DAT_143266fe0 = (void*)BSPassByTargetTriggerModifier_BSPassByTargetTriggerModifier_IfNotNull;
    DAT_143266fe8 = (void*)sub_140bb0040;
    DAT_143266ff8 = 0xa0;
    return r;
}
