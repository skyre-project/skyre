// name: `dynamic initializer for 'hkbEvaluateExpressionModifierInternalExpressionDataClass''  // src: LE_MAP (??__EhkbEvaluateExpressionModifierInternalExpressionDataClass@@YAXXZ, matched by unique string "hkbEvaluateExpressionModifierInternalExpressionD...")
// sub_1400cf110 -- static-initializer thunk: build the Havok class descriptor "hkbEvaluateExpressionModifierInternalExpressionData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325df60.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c5c70[];
extern "C" char DAT_14325df60[];

extern "C" void sub_1400cf110(void) {
  hkClass_ctor(
      hkbEvaluateExpressionModifierInternalExpressionDataClass,
      "hkbEvaluateExpressionModifierInternalExpressionData",
      0,
      2,
      0,
      0,
      0,
      0,
      DAT_1419c5c70,
      2,
      0,
      0,
      0,
      0);
}
