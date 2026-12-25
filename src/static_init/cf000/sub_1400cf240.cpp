// name: `dynamic initializer for 'hkbEvaluateExpressionModifierTypeInfo''  // src: LE_MAP (??__EhkbEvaluateExpressionModifierTypeInfo@@YAXXZ, matched by unique string "!hkbEvaluateExpressionModifier")
// sub_1400cf240 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e000
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6170, object size) for "hkbEvaluateExpressionModifier".
#include "global_names.h"  // global names
struct Opaque_1400cf240_r;
extern "C" void* hkbEvaluateExpressionModifier_getVtable(void);  // 140ae6170
extern "C" void hkbEvaluateExpressionModifier_hkbEvaluateExpressionModifier_IfNotNull(char* a);  // 140ade300
extern "C" void sub_140ade310(char* a);
extern "C" unsigned long long DAT_14325e000[6];

extern "C" void sub_1400cf240(void) {
  Opaque_1400cf240_r* r = (Opaque_1400cf240_r*)(hkbEvaluateExpressionModifier_getVtable());
  hkbEvaluateExpressionModifierTypeInfo[0] = (unsigned long long)"hkbEvaluateExpressionModifier";
  hkbEvaluateExpressionModifierTypeInfo[1] = (unsigned long long)"!hkbEvaluateExpressionModifier";
  hkbEvaluateExpressionModifierTypeInfo[2] = (unsigned long long)hkbEvaluateExpressionModifier_hkbEvaluateExpressionModifier_IfNotNull;
  hkbEvaluateExpressionModifierTypeInfo[3] = (unsigned long long)sub_140ade310;
  hkbEvaluateExpressionModifierTypeInfo[4] = (unsigned long long)r;
  hkbEvaluateExpressionModifierTypeInfo[5] = 0x70;
}
