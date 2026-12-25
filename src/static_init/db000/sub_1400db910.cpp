// name: Havok_RegisterHkpPhysicsDataClass  // src: GUESS (confidence: high) (static initializer passes "hkpPhysicsData" string and class descriptor to hkClass constructor helper)
// sub_1400db910 -- static-initializer thunk: registers the Havok reflection class descriptor hkpPhysicsData
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f7dc0[];
extern char DAT_14325acd0[];
extern char DAT_143265500[];
}

extern "C" void sub_1400db910(void) {
  hkClass_ctor(hkpPhysicsDataClass,
      "hkpPhysicsData",
      hkReferencedObjectClass,
      0x28,
      0,
      0,
      0,
      0,
      DAT_1419f7dc0,
      2,
      0,
      0,
      0,
      0);
}
