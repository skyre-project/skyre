// name: `dynamic initializer for 'hkpListShapeClass''  // src: LE_MAP (order: between 1400d5bc0 and 1400d5c90, callees or strings agree)
// sub_1400d5c20 -- static-initializer thunk: build the Havok reflection class descriptor "hkpListShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7e40[];
extern "C" char DAT_1419e7f80[];
extern "C" char DAT_143261980[];
extern "C" char DAT_143261aa0[];

extern "C" void sub_1400d5c20(void) {
  hkClass_ctor(DAT_143261980,
      "hkpListShape",
      hkpShapeCollectionClass,
      0x90,
      0,
      0,
      DAT_1419e7e40,
      1,
      DAT_1419e7f80,
      6,
      0,
      0,
      0,
      0);
}
