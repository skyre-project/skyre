// name: InitHkClass_hkbDetectCloseToGroundModifierInternalState  // src: GUESS (confidence: medium) (static initializer passing the class-name string, parent class, object size 0x18 and one member to t)
// sub_1400cef70 -- static-initializer thunk: build the Havok class descriptor "hkbDetectCloseToGroundModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325de10.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c4a38[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325de10[];

extern "C" void sub_1400cef70(void) {
  hkClass_ctor(
      DAT_14325de10,
      "hkbDetectCloseToGroundModifierInternalState",
      hkReferencedObjectClass,
      0x18,
      0,
      0,
      0,
      0,
      DAT_1419c4a38,
      1,
      0,
      0,
      0,
      0);
}
