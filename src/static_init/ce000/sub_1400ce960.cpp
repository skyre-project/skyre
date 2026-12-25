// name: ce000::Init_hkbComputeRotationToTargetModifierInternalStateClass  // src: GUESS (confidence: high) (static initializer passes class name string "hkbComputeRotationToTargetModifierInternalState" to hkC)
// sub_1400ce960 -- static-initializer thunk: build the Havok class descriptor "hkbComputeRotationToTargetModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325db10.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ce740[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325db10[];

extern "C" void sub_1400ce960(void) {
  hkClass_ctor(
      DAT_14325db10,
      "hkbComputeRotationToTargetModifierInternalState",
      hkReferencedObjectClass,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419ce740,
      1,
      0,
      0,
      0,
      0);
}
