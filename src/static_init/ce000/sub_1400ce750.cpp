// name: hkbComputeRotationFromAxisAngleModifier::RegisterClassDescriptor  // src: GUESS (confidence: high) (static initializer passes class name string to hkClass constructor helper with 0x80 size)
// sub_1400ce750 -- static-initializer thunk: build the Havok class descriptor "hkbComputeRotationFromAxisAngleModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d990.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c7f80[];
extern "C" char DAT_1419c8460[];
extern "C" char DAT_14325d990[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400ce750(void) {
  hkClass_ctor(
      DAT_14325d990,
      "hkbComputeRotationFromAxisAngleModifier",
      hkbModifierClass,
      0x80,
      0,
      0,
      0,
      0,
      DAT_1419c7f80,
      3,
      DAT_1419c8460,
      0,
      0,
      0);
}
