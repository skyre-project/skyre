// name: hkbEvaluateHandleModifier_ClassInit  // src: GUESS (confidence: high) (builds hkClass descriptor with literal name "hkbEvaluateHandleModifier" via sub_140ab1660)
// sub_1400cf2a0 -- static-initializer thunk: build the Havok class descriptor "hkbEvaluateHandleModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e0b0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ca708[];
extern "C" char DAT_1419cc2c0[];
extern "C" char DAT_1420bfc10[];
extern "C" char DAT_14325e0b0[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400cf2a0(void) {
  hkClass_ctor(DAT_14325e0b0, "hkbEvaluateHandleModifier", hkbModifierClass, 0xf0,
      0, 0, DAT_1419ca708, 1, DAT_1420bfc10, 0xc, DAT_1419cc2c0, 0, 0, 2);
}
