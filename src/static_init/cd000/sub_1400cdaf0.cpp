// name: InitHkbCharacterControllerModifierInternalStateClass  // src: GUESS (confidence: medium) (passes the class name string, parent descriptor, and 0x30 object size to the hkClass constructor hel)
// sub_1400cdaf0 -- static-initializer thunk: build the Havok class descriptor "hkbCharacterControllerModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d710.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c88b0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325d710[];

extern "C" void sub_1400cdaf0(void) {
  hkClass_ctor(
      DAT_14325d710,
      "hkbCharacterControllerModifierInternalState",
      hkReferencedObjectClass,
      0x30,
      0,
      0,
      0,
      0,
      DAT_1419c88b0,
      4,
      0,
      0,
      0,
      0);
}
