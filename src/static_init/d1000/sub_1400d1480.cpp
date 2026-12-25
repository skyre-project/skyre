// name: InitHkbLookAtModifierClass  // src: GUESS (confidence: medium) (static thunk passes "hkbLookAtModifier" name, size 0xF0, and member table to hkClass helper)
// sub_1400d1480 -- static-initializer thunk: build the Havok class descriptor "hkbLookAtModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325eb80.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cb710[];
extern "C" char DAT_1419d01b0[];
extern "C" char DAT_14325eb80[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400d1480(void) {
  hkClass_ctor(DAT_14325eb80, "hkbLookAtModifier", hkbModifierClass, 0xf0,
      0, 0, 0, 0, DAT_1419cb710, 0x14, DAT_1419d01b0, 0, 0, 3);
}
