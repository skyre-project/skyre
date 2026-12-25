// name: hkbDampingModifier::RegisterClassDescriptor  // src: GUESS (confidence: high) (static initializer passes class name string "hkbDampingModifier" to hkClass constructor helper)
// sub_1400ceb60 -- static-initializer thunk: build the Havok class descriptor "hkbDampingModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325db90.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c5b10[];
extern "C" char DAT_1419cfd20[];
extern "C" char DAT_14325db90[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400ceb60(void) {
  hkClass_ctor(
      DAT_14325db90,
      "hkbDampingModifier",
      hkbModifierClass,
      0xc0,
      0,
      0,
      0,
      0,
      DAT_1419cfd20,
      13,
      DAT_1419c5b10,
      0,
      0,
      1);
}
