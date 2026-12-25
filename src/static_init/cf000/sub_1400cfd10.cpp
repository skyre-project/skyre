// name: `dynamic initializer for 'hkbExpressionConditionTypeInfo''  // src: LE_MAP (??__EhkbExpressionConditionTypeInfo@@YAXXZ, matched by unique string "!hkbExpressionCondition")
// sub_1400cfd10 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325c310
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae62f0, object size) for "hkbExpressionCondition".
#include "global_names.h"  // global names
struct Opaque_1400cfd10_r;
extern "C" void* hkbExpressionCondition_getVtable(void);  // 140ae62f0
extern "C" void hkbExpressionCondition_dtor_dd1e0(char* a);  // 140add1e0
extern "C" void sub_140add200(char* a);
extern "C" unsigned long long DAT_14325c310[6];

extern "C" void sub_1400cfd10(void) {
  Opaque_1400cfd10_r* r = (Opaque_1400cfd10_r*)(hkbExpressionCondition_getVtable());
  hkbExpressionConditionTypeInfo[0] = (unsigned long long)"hkbExpressionCondition";
  hkbExpressionConditionTypeInfo[1] = (unsigned long long)"!hkbExpressionCondition";
  hkbExpressionConditionTypeInfo[2] = (unsigned long long)hkbExpressionCondition_dtor_dd1e0;
  hkbExpressionConditionTypeInfo[3] = (unsigned long long)sub_140add200;
  hkbExpressionConditionTypeInfo[4] = (unsigned long long)r;
  hkbExpressionConditionTypeInfo[5] = 0x20;
}
