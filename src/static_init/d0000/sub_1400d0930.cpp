// name: InitHkbGetUpModifierInternalStateClass  // src: GUESS (confidence: medium) (static init thunk; passes the class name string and 0x20 object size to the hkClass constructor help)
// sub_1400d0930 -- static-initializer thunk: build the Havok class descriptor "hkbGetUpModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e790.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c47b0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325e790[];

extern "C" void sub_1400d0930(void) {
  hkClass_ctor(DAT_14325e790, "hkbGetUpModifierInternalState", hkReferencedObjectClass, 0x20,
      0, 0, 0, 0, DAT_1419c47b0, 3, 0, 0, 0, 0);
}
