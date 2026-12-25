// name: InitHkbGetUpModifierClass  // src: GUESS (confidence: medium) (static initializer passing the "hkbGetUpModifier" string and 0x80 object size to the hkClass constru)
// sub_1400d08c0 -- static-initializer thunk: build the Havok class descriptor "hkbGetUpModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e710.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cda50[];
extern "C" char DAT_1419d06c0[];
extern "C" char DAT_14325e710[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400d08c0(void) {
  hkClass_ctor(DAT_14325e710, "hkbGetUpModifier", hkbModifierClass, 0x80,
      0, 0, 0, 0, DAT_1419cda50, 9, DAT_1419d06c0, 0, 0, 2);
}
