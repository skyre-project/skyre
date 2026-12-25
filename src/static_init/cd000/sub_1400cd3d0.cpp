// name: hkbBlenderGeneratorInternalState::RegisterClass  // src: GUESS (confidence: medium) (static init builds hkClass descriptor with class name string and object size 0x40)
// sub_1400cd3d0 -- static-initializer thunk: build the Havok class descriptor "hkbBlenderGeneratorInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325cd90.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c4d10[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325cd90[];

extern "C" void sub_1400cd3d0(void) {
  hkClass_ctor(
      DAT_14325cd90,
      "hkbBlenderGeneratorInternalState",
      hkReferencedObjectClass,
      0x40,
      0,
      0,
      0,
      0,
      DAT_1419c4d10,
      8,
      0,
      0,
      0,
      0);
}
