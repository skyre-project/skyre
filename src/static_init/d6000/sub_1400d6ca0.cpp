#include "global_names.h"
// name: `dynamic initializer for 'hkpSampledHeightFieldShapeClass''  // src: LE_MAP (??__EhkpSampledHeightFieldShapeClass@@YAXXZ, matched by unique string "hkpSampledHeightFieldShape")
// sub_1400d6ca0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpSampledHeightFieldShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ea6e0[];
extern "C" char DAT_1419ea708[];
extern "C" char DAT_1420c2d50[];
extern "C" char DAT_143262830[];
extern "C" char DAT_143262a00[];

extern "C" void sub_1400d6ca0(void) {
  hkClass_ctor(hkpSampledHeightFieldShapeClass,
      "hkpSampledHeightFieldShape",
      DAT_143262a00,
      0x70,
      0,
      0,
      DAT_1419ea6e0,
      1,
      DAT_1420c2d50,
      9,
      DAT_1419ea708,
      0,
      0,
      0);
}
