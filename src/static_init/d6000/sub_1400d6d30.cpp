#include "global_names.h"
// name: InitHkpStorageSampledHeightFieldShapeClass  // src: GUESS (confidence: medium) (static thunk passes the class name string, parent descriptor, and size 0x90 to the hkClass construct)
// sub_1400d6d30 -- static-initializer thunk: build the Havok reflection class descriptor "hkpStorageSampledHeightFieldShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ea8a0[];
extern "C" char DAT_143262830[];
extern "C" char DAT_143262880[];

extern "C" void sub_1400d6d30(void) {
  hkClass_ctor(DAT_143262880,
      "hkpStorageSampledHeightFieldShape",
      hkpSampledHeightFieldShapeClass,
      0x90,
      0,
      0,
      0,
      0,
      DAT_1419ea8a0,
      2,
      0,
      0,
      0,
      0);
}
