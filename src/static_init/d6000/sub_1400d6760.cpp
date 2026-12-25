// name: InitHkpSphereShapeClass  // src: GUESS (confidence: medium) (builds hkClass descriptor for "hkpSphereShape" via sub_140ab1660, objectSize 0x38)
// sub_1400d6760 -- static-initializer thunk: build the Havok reflection class descriptor "hkpSphereShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7850[];
extern "C" char DAT_143261f90[];
extern "C" char DAT_143262090[];

extern "C" void sub_1400d6760(void) {
  hkClass_ctor(DAT_143261f90,
      "hkpSphereShape",
      hkpConvexShapeClass,
      0x38,
      0,
      0,
      0,
      0,
      DAT_1419e7850,
      1,
      0,
      0,
      0,
      0);
}
