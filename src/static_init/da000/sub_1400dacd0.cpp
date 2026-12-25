// name: RegisterClass_hkpCharacterControllerCinfo  // src: GUESS (confidence: medium) (static initializer passes the class-name string and 0x10 object size to the hkClass helper sub_140ab)
// sub_1400dacd0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpCharacterControllerCinfo
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_14325acd0[];
extern char DAT_143265790[];
}

extern "C" void sub_1400dacd0(void) {
  hkClass_ctor(DAT_143265790,
      "hkpCharacterControllerCinfo",
      hkReferencedObjectClass,
      0x10,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
