// name: hkbCharacterControllerModifier::RegisterClass  // src: GUESS (confidence: medium) (static initializer builds hkClass with the class name string and object size 0xb0)
// sub_1400cda70 -- static-initializer thunk: build the Havok class descriptor "hkbCharacterControllerModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d690.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c5370[];
extern "C" char DAT_1419c6e50[];
extern "C" char DAT_1420bf7f0[];
extern "C" char DAT_14325d690[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400cda70(void) {
  hkClass_ctor(
      DAT_14325d690,
      "hkbCharacterControllerModifier",
      hkbModifierClass,
      0xb0,
      0,
      0,
      DAT_1419c5370,
      2,
      DAT_1420bf7f0,
      11,
      DAT_1419c6e50,
      0,
      0,
      0);
}
