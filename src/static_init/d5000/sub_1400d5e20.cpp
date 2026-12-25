// name: InitHkpMultiRayShapeClass  // src: GUESS (confidence: high) (static initializer passes the "hkpMultiRayShape" string and 0x38 object size to hkClass helper sub_1)
// sub_1400d5e20 -- static-initializer thunk: build the Havok reflection class descriptor "hkpMultiRayShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7af0[];
extern "C" char DAT_143262350[];
extern "C" char DAT_1432624f0[];

extern "C" void sub_1400d5e20(void) {
  hkClass_ctor(DAT_143262350,
      "hkpMultiRayShape",
      hkpShapeClass,
      0x38,
      0,
      0,
      0,
      0,
      DAT_1419e7af0,
      2,
      0,
      0,
      0,
      0);
}
