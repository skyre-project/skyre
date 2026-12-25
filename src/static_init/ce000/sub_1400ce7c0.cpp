// name: hkbComputeRotationFromAxisAngleModifierInternalState::InitClassDescriptor  // src: GUESS (confidence: medium) (builds hkClass via sub_140ab1660 with the class name string, object size 0x20, one member)
// sub_1400ce7c0 -- static-initializer thunk: build the Havok class descriptor "hkbComputeRotationFromAxisAngleModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325da10.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c9710[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325da10[];

extern "C" void sub_1400ce7c0(void) {
  hkClass_ctor(
      DAT_14325da10,
      "hkbComputeRotationFromAxisAngleModifierInternalState",
      hkReferencedObjectClass,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419c9710,
      1,
      0,
      0,
      0,
      0);
}
