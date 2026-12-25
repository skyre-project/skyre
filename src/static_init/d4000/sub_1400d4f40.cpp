// name: hkpBvShape_ClassDescriptorInit  // src: GUESS (confidence: medium) (passes the "hkpBvShape" string and 0x38 object size to the hkClass constructor helper)
// sub_1400d4f40 -- static-initializer thunk: build the Havok reflection class descriptor "hkpBvShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7a20[];
extern "C" char DAT_143262280[];
extern "C" char DAT_1432624f0[];

extern "C" void sub_1400d4f40(void) {
  hkClass_ctor(DAT_143262280,
      "hkpBvShape",
      hkpShapeClass,
      0x38,
      0,
      0,
      0,
      0,
      DAT_1419e7a20,
      2,
      0,
      0,
      0,
      0);
}
