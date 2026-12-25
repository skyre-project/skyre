// name: InitHkpBoxShapeClass  // src: GUESS (confidence: medium) (static-init thunk passing the string "hkpBoxShape" and parent/size args to the hkClass constructor h)
// sub_1400d4e10 -- static-initializer thunk: build the Havok reflection class descriptor "hkpBoxShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8168[];
extern "C" char DAT_143261c90[];
extern "C" char DAT_143262090[];

extern "C" void sub_1400d4e10(void) {
  hkClass_ctor(DAT_143261c90,
      "hkpBoxShape",
      hkpConvexShapeClass,
      0x40,
      0,
      0,
      0,
      0,
      DAT_1419e8168,
      1,
      0,
      0,
      0,
      0);
}
