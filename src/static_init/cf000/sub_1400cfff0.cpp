// name: hkbFootIkControlsModifier_InitClass  // src: GUESS (confidence: medium) (Static initializer passes the string "hkbFootIkControlsModifier" and object size 0xb0 to the hkClass)
// sub_1400cfff0 -- static-initializer thunk: build the Havok class descriptor "hkbFootIkControlsModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e4a0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cf0c0[];
extern "C" char DAT_1419cf8e0[];
extern "C" char DAT_14325e4a0[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400cfff0(void) {
  hkClass_ctor(DAT_14325e4a0, "hkbFootIkControlsModifier", hkbModifierClass, 0xb0,
      0, 0, 0, 0, DAT_1419cf0c0, 4, DAT_1419cf8e0, 0, 0, 1);
}
