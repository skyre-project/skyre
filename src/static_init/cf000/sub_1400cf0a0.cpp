// name: InitHkbEvaluateExpressionModifierClassDesc  // src: GUESS (confidence: medium) (passes class-name literal and 0x70 object size to hkClass constructor helper; static initializer)
// sub_1400cf0a0 -- static-initializer thunk: build the Havok class descriptor "hkbEvaluateExpressionModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325dfb0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ca5c0[];
extern "C" char DAT_14325dfb0[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400cf0a0(void) {
  hkClass_ctor(
      DAT_14325dfb0,
      "hkbEvaluateExpressionModifier",
      hkbModifierClass,
      0x70,
      0,
      0,
      0,
      0,
      DAT_1419ca5c0,
      3,
      0,
      0,
      0,
      1);
}
