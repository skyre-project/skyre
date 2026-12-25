// name: hkbFootIkModifier_RegisterClass  // src: GUESS (confidence: high) (static initializer passes "hkbFootIkModifier" string to hkClass constructor helper with member/defau)
// sub_1400d02e0 -- static-initializer thunk: build the Havok class descriptor "hkbFootIkModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e610.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c8c40[];
extern "C" char DAT_1419cfb28[];
extern "C" char DAT_1420c0020[];
extern "C" char DAT_14325e610[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400d02e0(void) {
  hkClass_ctor(DAT_14325e610, "hkbFootIkModifier", hkbModifierClass, 0x100,
      0, 0, DAT_1419cfb28, 1, DAT_1420c0020, 0x16, DAT_1419c8c40, 0, 0, 3);
}
