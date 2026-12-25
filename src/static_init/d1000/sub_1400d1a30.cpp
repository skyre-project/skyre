// name: hkbModifierGenerator_RegisterClass  // src: GUESS (confidence: medium) (static init passes "hkbModifierGenerator" string and 0x58 object size to the hkClass constructor hel)
// sub_1400d1a30 -- static-initializer thunk: build the Havok class descriptor "hkbModifierGenerator"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d1b0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419caeb0[];
extern "C" char DAT_14325d1b0[];
extern "C" char DAT_14325d3b0[];

extern "C" void sub_1400d1a30(void) {
  hkClass_ctor(DAT_14325d1b0, "hkbModifierGenerator", hkbGeneratorClass, 0x58,
      0, 0, 0, 0, DAT_1419caeb0, 2, 0, 0, 0, 0);
}
