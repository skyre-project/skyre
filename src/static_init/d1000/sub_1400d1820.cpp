// name: InitHkbMirrorModifierClass  // src: GUESS (confidence: medium) (static init thunk passes "hkbMirrorModifier", size 0x58, and a global to the hkClass helper)
// sub_1400d1820 -- static-initializer thunk: build the Havok class descriptor "hkbMirrorModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325ec80.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c156c[];
extern "C" char DAT_1419c6ce0[];
extern "C" char DAT_14325ec80[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400d1820(void) {
  hkClass_ctor(DAT_14325ec80, "hkbMirrorModifier", hkbModifierClass, 0x58,
      0, 0, 0, 0, DAT_1419c6ce0, 1, DAT_1419c156c, 0, 0, 0);
}
