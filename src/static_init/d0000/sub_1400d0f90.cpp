// name: `dynamic initializer for 'hkbHandIkModifierHandClass''  // src: LE_MAP (??__EhkbHandIkModifierHandClass@@YAXXZ, matched by unique string "hkbHandIkModifierHand")
// sub_1400d0f90 -- static-initializer thunk: build the Havok class descriptor "hkbHandIkModifierHand"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325ea30.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c2b80[];
extern "C" char DAT_1419c45c0[];
extern "C" char DAT_14325ea30[];

extern "C" void sub_1400d0f90(void) {
  hkClass_ctor(hkbHandIkModifierHandClass, "hkbHandIkModifierHand", 0, 0x60,
      0, 0, 0, 0, DAT_1419c2b80, 0xe, DAT_1419c45c0, 0, 0, 3);
}
