// name: InitHkpCapsuleShapeClass  // src: GUESS (confidence: medium) (passes "hkpCapsuleShape" string and 0x50 object size to hkClass helper sub_140ab1660)
// sub_1400d50a0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpCapsuleShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8460[];
extern "C" char DAT_1419e8988[];
extern "C" char DAT_143261d10[];
extern "C" char DAT_143262090[];

extern "C" void sub_1400d50a0(void) {
  hkClass_ctor(DAT_143261d10,
      "hkpCapsuleShape",
      hkpConvexShapeClass,
      0x50,
      0,
      0,
      DAT_1419e8988,
      1,
      DAT_1419e8460,
      2,
      0,
      0,
      0,
      0);
}
