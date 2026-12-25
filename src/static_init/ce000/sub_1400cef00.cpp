// name: hkbDetectCloseToGroundModifier::RegisterClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes class name string and object size 0x78 to hkClass constructor helper)
// sub_1400cef00 -- static-initializer thunk: build the Havok class descriptor "hkbDetectCloseToGroundModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325dd90.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c1540[];
extern "C" char DAT_1419cdff0[];
extern "C" char DAT_14325dd90[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400cef00(void) {
  hkClass_ctor(
      DAT_14325dd90,
      "hkbDetectCloseToGroundModifier",
      hkbModifierClass,
      0x78,
      0,
      0,
      0,
      0,
      DAT_1419cdff0,
      7,
      DAT_1419c1540,
      0,
      0,
      2);
}
