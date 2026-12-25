// name: hkpTriangleShape::InitClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes "hkpTriangleShape" string and object size 0x70 to hkClass constructor help)
// sub_1400d6900 -- static-initializer thunk: build the Havok reflection class descriptor "hkpTriangleShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7c20[];
extern "C" char DAT_1420c2bc0[];
extern "C" char DAT_143262010[];
extern "C" char DAT_143262090[];

extern "C" void sub_1400d6900(void) {
  hkClass_ctor(DAT_143262010,
      "hkpTriangleShape",
      hkpConvexShapeClass,
      0x70,
      0,
      0,
      0,
      0,
      DAT_1420c2bc0,
      7,
      DAT_1419e7c20,
      0,
      0,
      0);
}
