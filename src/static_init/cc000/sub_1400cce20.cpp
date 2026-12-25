// name: InitHkbBehaviorGraphInternalStateClass  // src: GUESS (confidence: medium) (thunk passes "hkbBehaviorGraphInternalState" name and 0x28 size to hkClass constructor helper)
// sub_1400cce20 -- static-initializer thunk: build the Havok class descriptor "hkbBehaviorGraphInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325bdf0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cc960[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325bdf0[];

extern "C" void sub_1400cce20(void) {
  hkClass_ctor(
      DAT_14325bdf0,
      "hkbBehaviorGraphInternalState",
      hkReferencedObjectClass,
      0x28,
      0,
      0,
      0,
      0,
      DAT_1419cc960,
      2,
      0,
      0,
      0,
      0);
}
