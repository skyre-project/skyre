#include "global_names.h"
// name: InitHkpCompressedSampledHeightFieldShapeClass  // src: GUESS (confidence: high) (builds hkClass descriptor via sub_140ab1660 using literal class name "hkpCompressedSampledHeightFiel)
// sub_1400d6aa0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpCompressedSampledHeightFieldShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ea8f0[];
extern "C" char DAT_143262730[];
extern "C" char DAT_143262830[];

extern "C" void sub_1400d6aa0(void) {
  hkClass_ctor(DAT_143262730,
      "hkpCompressedSampledHeightFieldShape",
      hkpSampledHeightFieldShapeClass,
      0x90,
      0,
      0,
      0,
      0,
      DAT_1419ea8f0,
      4,
      0,
      0,
      0,
      0);
}
