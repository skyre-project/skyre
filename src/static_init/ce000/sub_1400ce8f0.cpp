// name: hkbComputeRotationToTargetModifier_StaticClassInit  // src: GUESS (confidence: medium) (static initializer passes the class name string and 0xc0 object size to the hkClass constructor help)
// sub_1400ce8f0 -- static-initializer thunk: build the Havok class descriptor "hkbComputeRotationToTargetModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325da90.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cbd80[];
extern "C" char DAT_1419cc8b0[];
extern "C" char DAT_14325da90[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400ce8f0(void) {
  hkClass_ctor(
      DAT_14325da90,
      "hkbComputeRotationToTargetModifier",
      hkbModifierClass,
      0xc0,
      0,
      0,
      0,
      0,
      DAT_1419cbd80,
      7,
      DAT_1419cc8b0,
      0,
      0,
      0);
}
