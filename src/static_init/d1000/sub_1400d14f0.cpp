// name: StaticInit_hkbLookAtModifierInternalStateClass  // src: GUESS (confidence: medium) (calls hkClass constructor helper with the class name string, 0x30 object size, and parent class glob)
// sub_1400d14f0 -- static-initializer thunk: build the Havok class descriptor "hkbLookAtModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325ec00.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c48a0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325ec00[];

extern "C" void sub_1400d14f0(void) {
  hkClass_ctor(DAT_14325ec00, "hkbLookAtModifierInternalState", hkReferencedObjectClass, 0x30,
      0, 0, 0, 0, DAT_1419c48a0, 3, 0, 0, 0, 0);
}
