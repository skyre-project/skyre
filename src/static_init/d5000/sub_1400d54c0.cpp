// name: Init_hkpConvexListShapeClass  // src: GUESS (confidence: medium) (static initializer passes the "hkpConvexListShape" string and its descriptor data to the hkClass con)
// sub_1400d54c0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpConvexListShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e80a0[];
extern "C" char DAT_1419e8a78[];
extern "C" char DAT_143262090[];
extern "C" char DAT_143262130[];

extern "C" void sub_1400d54c0(void) {
  hkClass_ctor(DAT_143262130,
      "hkpConvexListShape",
      hkpConvexShapeClass,
      0x80,
      0,
      1,
      0,
      0,
      DAT_1419e80a0,
      5,
      DAT_1419e8a78,
      0,
      0,
      0);
}
