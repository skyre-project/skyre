// name: `dynamic initializer for 'hkbFootIkModifierLegClass''  // src: LE_MAP (??__EhkbFootIkModifierLegClass@@YAXXZ, matched by unique string "hkbFootIkModifierLeg")
// sub_1400d03d0 -- static-initializer thunk: build the Havok class descriptor "hkbFootIkModifierLeg"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e570.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c3e40[];
extern "C" char DAT_1419c52b0[];
extern "C" char DAT_14325e570[];

extern "C" void sub_1400d03d0(void) {
  hkClass_ctor(hkbFootIkModifierLegClass, "hkbFootIkModifierLeg", 0, 0xa0,
      0, 0, 0, 0, DAT_1419c3e40, 0x13, DAT_1419c52b0, 0, 0, 2);
}
