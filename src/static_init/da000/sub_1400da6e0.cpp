// name: hkpWorldObject_RegisterClass  // src: GUESS (confidence: medium) (static init passes the "hkpWorldObject" string and 0xd0 size to the hkClass helper)
// sub_1400da6e0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpWorldObject
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419ec160[];
extern char DAT_1419ef800[];
extern char DAT_1419ef9d0[];
extern char DAT_14325acd0[];
extern char DAT_1432651c0[];
}

extern "C" void sub_1400da6e0(void) {
  hkClass_ctor(hkpWorldObjectClass,
      "hkpWorldObject",
      hkReferencedObjectClass,
      0xd0,
      0,
      0,
      DAT_1419ef800,
      2,
      DAT_1419ec160,
      7,
      DAT_1419ef9d0,
      0,
      0,
      0);
}
