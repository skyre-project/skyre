// name: `dynamic initializer for 'hkbEvaluateExpressionModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbEvaluateExpressionModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbEvaluateExpressionModifierInternalState")
// sub_1400cf1e0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e080
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6190, object size) for "hkbEvaluateExpressionModifierInternalState".
#include "global_names.h"  // global names
struct Opaque_1400cf1e0_r;
extern "C" void* GetGlobal_e6190(void);  // 140ae6190
extern "C" void hkbEvaluateExpressionModifierInternalState_dtor_de330(char* a);  // 140ade330
extern "C" void sub_140ade350(char* a);
extern "C" unsigned long long DAT_14325e080[6];

extern "C" void sub_1400cf1e0(void) {
  Opaque_1400cf1e0_r* r = (Opaque_1400cf1e0_r*)(GetGlobal_e6190());
  hkbEvaluateExpressionModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbEvaluateExpressionModifierInternalState";
  hkbEvaluateExpressionModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbEvaluateExpressionModifierInternalState";
  hkbEvaluateExpressionModifierInternalStateTypeInfo[2] = (unsigned long long)hkbEvaluateExpressionModifierInternalState_dtor_de330;
  hkbEvaluateExpressionModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140ade350;
  hkbEvaluateExpressionModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbEvaluateExpressionModifierInternalStateTypeInfo[5] = 0x20;
}
