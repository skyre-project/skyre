// name: `dynamic initializer for 'hkbHandIkControlsModifierHandClass''  // src: LE_MAP (??__EhkbHandIkControlsModifierHandClass@@YAXXZ, matched by unique string "hkbHandIkControlsModifierHand")
// sub_1400d0d00 -- static-initializer thunk: build the Havok class descriptor "hkbHandIkControlsModifierHand"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e960.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c4ec0[];
extern "C" char DAT_1419c5580[];
extern "C" char DAT_14325e960[];

extern "C" void sub_1400d0d00(void) {
  hkClass_ctor(hkbHandIkControlsModifierHandClass, "hkbHandIkControlsModifierHand", 0, 0x70,
      0, 0, 0, 0, DAT_1419c4ec0, 3, DAT_1419c5580, 0, 0, 0);
}
