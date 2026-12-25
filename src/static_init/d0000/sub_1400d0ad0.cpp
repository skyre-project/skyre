// name: StaticInit_hkbGetWorldFromModelModifierInternalStateClass  // src: GUESS (confidence: medium) (passes the class name string and 0x30 object size to the hkClass constructor helper)
// sub_1400d0ad0 -- static-initializer thunk: build the Havok class descriptor "hkbGetWorldFromModelModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e890.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c8a60[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325e890[];

extern "C" void sub_1400d0ad0(void) {
  hkClass_ctor(DAT_14325e890, "hkbGetWorldFromModelModifierInternalState", hkReferencedObjectClass, 0x30,
      0, 0, 0, 0, DAT_1419c8a60, 2, 0, 0, 0, 0);
}
