// name: InitHkClass_hkbHandIkControlsModifier  // src: GUESS (confidence: medium) (static initializer passes the class name string and 0x60 object size to hkClass constructor helper s)
// sub_1400d0c90 -- static-initializer thunk: build the Havok class descriptor "hkbHandIkControlsModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e9b0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c62a8[];
extern "C" char DAT_14325e9b0[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400d0c90(void) {
  hkClass_ctor(DAT_14325e9b0, "hkbHandIkControlsModifier", hkbModifierClass, 0x60,
      0, 0, 0, 0, DAT_1419c62a8, 1, 0, 0, 0, 0);
}
