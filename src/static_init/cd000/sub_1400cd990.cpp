// name: InitHkbCharacterClass  // src: GUESS (confidence: medium) (static thunk passes "hkbCharacter" name and size 0xa0 to the hkClass constructor helper)
// sub_1400cd990 -- static-initializer thunk: build the Havok class descriptor "hkbCharacter"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325bff0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ccef0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325bff0[];

extern "C" void sub_1400cd990(void) {
  hkClass_ctor(
      DAT_14325bff0,
      "hkbCharacter",
      hkReferencedObjectClass,
      0xa0,
      0,
      0,
      0,
      0,
      DAT_1419ccef0,
      19,
      0,
      0,
      0,
      2);
}
