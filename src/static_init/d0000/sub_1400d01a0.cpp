// name: `dynamic initializer for 'hkbFootIkDriverInfoLegClass''  // src: LE_MAP (??__EhkbFootIkDriverInfoLegClass@@YAXXZ, matched by unique string "hkbFootIkDriverInfoLeg")
// sub_1400d01a0 -- static-initializer thunk: build the Havok class descriptor "hkbFootIkDriverInfoLeg"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c460.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c74b0[];
extern "C" char DAT_1419c82f0[];
extern "C" char DAT_14325c460[];

extern "C" void sub_1400d01a0(void) {
  hkClass_ctor(hkbFootIkDriverInfoLegClass, "hkbFootIkDriverInfoLeg", 0, 0x60,
      0, 0, 0, 0, DAT_1419c74b0, 0xd, DAT_1419c82f0, 0, 0, 0);
}
