// name: InitClass_hkbGetWorldFromModelModifier  // src: GUESS (confidence: medium) (static thunk passing the class name string and 0x70 object size to the hkClass constructor helper)
// sub_1400d0a60 -- static-initializer thunk: build the Havok class descriptor "hkbGetWorldFromModelModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e810.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c6f10[];
extern "C" char DAT_1419c76e0[];
extern "C" char DAT_14325e810[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400d0a60(void) {
  hkClass_ctor(DAT_14325e810, "hkbGetWorldFromModelModifier", hkbModifierClass, 0x70,
      0, 0, 0, 0, DAT_1419c6f10, 2, DAT_1419c76e0, 0, 0, 0);
}
