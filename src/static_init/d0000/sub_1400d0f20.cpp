// name: InitHkbHandIkModifierClass  // src: GUESS (confidence: medium) (static thunk passes "hkbHandIkModifier" string and 0x78 size to hkClass constructor helper sub_140ab)
// sub_1400d0f20 -- static-initializer thunk: build the Havok class descriptor "hkbHandIkModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325ea80.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c5e70[];
extern "C" char DAT_1420c07b0[];
extern "C" char DAT_14325ea80[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400d0f20(void) {
  hkClass_ctor(hkbHandIkModifierClass, "hkbHandIkModifier", hkbModifierClass, 0x78,
      0, 0, 0, 0, DAT_1420c07b0, 3, DAT_1419c5e70, 0, 0, 0);
}
