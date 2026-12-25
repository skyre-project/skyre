// name: `dynamic initializer for 'hkbFootIkModifierInternalLegDataClass''  // src: LE_MAP (??__EhkbFootIkModifierInternalLegDataClass@@YAXXZ, matched by unique string "hkbFootIkModifierInternalLegData")
// sub_1400d0360 -- static-initializer thunk: build the Havok class descriptor "hkbFootIkModifierInternalLegData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e5c0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c6700[];
extern "C" char DAT_14325e5c0[];

extern "C" void sub_1400d0360(void) {
  hkClass_ctor(hkbFootIkModifierInternalLegDataClass, "hkbFootIkModifierInternalLegData", 0, 0x20,
      0, 0, 0, 0, DAT_1419c6700, 2, 0, 0, 0, 1);
}
