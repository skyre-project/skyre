// name: hkpSingleShapeContainer_InitClassDescriptor  // src: GUESS (confidence: medium) (passes the "hkpSingleShapeContainer" string, parent descriptor, 0x10 object size to hkClass helper)
// sub_1400d6630 -- static-initializer thunk: build the Havok reflection class descriptor "hkpSingleShapeContainer"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7a78[];
extern "C" char DAT_143262590[];
extern "C" char DAT_1432625e0[];

extern "C" void sub_1400d6630(void) {
  hkClass_ctor(DAT_1432625e0,
      "hkpSingleShapeContainer",
      hkpShapeContainerClass,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419e7a78,
      1,
      0,
      0,
      0,
      0);
}
