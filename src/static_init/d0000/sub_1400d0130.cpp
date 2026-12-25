// name: InitHkbFootIkDriverInfoClass  // src: GUESS (confidence: medium) (static initializer passing "hkbFootIkDriverInfo" string and object size 0x48 to the hkClass construc)
// sub_1400d0130 -- static-initializer thunk: build the Havok class descriptor "hkbFootIkDriverInfo"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c4b0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c94d0[];
extern "C" char DAT_1419c9fc0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325c4b0[];

extern "C" void sub_1400d0130(void) {
  hkClass_ctor(DAT_14325c4b0, "hkbFootIkDriverInfo", hkReferencedObjectClass, 0x48,
      0, 0, 0, 0, DAT_1419c94d0, 0xc, DAT_1419c9fc0, 0, 0, 0);
}
