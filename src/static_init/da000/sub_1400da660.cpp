// name: hkpWorld_RegisterClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes the "hkpWorld" string and its parent/size/member tables to the hkClass con)
// sub_1400da660 -- static-initializer thunk: registers the Havok reflection class descriptor hkpWorld
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419eca70[];
extern char DAT_1419ecb10[];
extern char DAT_14325acd0[];
extern char DAT_1432650c0[];
}

extern "C" void sub_1400da660(void) {
  hkClass_ctor(DAT_1432650c0,
      "hkpWorld",
      hkReferencedObjectClass,
      0x430,
      0,
      0,
      DAT_1419eca70,
      3,
      DAT_1419ecb10,
      0x57,
      0,
      0,
      1,
      0);
}
