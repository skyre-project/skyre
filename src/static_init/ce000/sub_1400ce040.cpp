// name: InitHkbClipGeneratorInternalStateClass  // src: GUESS (confidence: medium) (static initializer passing "hkbClipGeneratorInternalState", size 0x70, and member table to hkClass h)
// sub_1400ce040 -- static-initializer thunk: build the Havok class descriptor "hkbClipGeneratorInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325cfb0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c4af0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325cfb0[];

extern "C" void sub_1400ce040(void) {
  hkClass_ctor(
      DAT_14325cfb0,
      "hkbClipGeneratorInternalState",
      hkReferencedObjectClass,
      0x70,
      0,
      0,
      0,
      0,
      DAT_1419c4af0,
      10,
      0,
      0,
      0,
      0);
}
