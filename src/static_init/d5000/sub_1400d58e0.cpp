// name: `dynamic initializer for 'hkpCylinderShapeClass''  // src: LE_MAP (order: between 1400d5880 and 1400d5960, callees or strings agree)
// sub_1400d58e0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpCylinderShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e85c0[];
extern "C" char DAT_1419e8a50[];
extern "C" char DAT_1419e8a90[];
extern "C" char DAT_143261f10[];
extern "C" char DAT_143262090[];

extern "C" void sub_1400d58e0(void) {
  hkClass_ctor(DAT_143261f10,
      "hkpCylinderShape",
      hkpConvexShapeClass,
      0x70,
      0,
      0,
      DAT_1419e8a50,
      1,
      DAT_1419e85c0,
      6,
      DAT_1419e8a90,
      0,
      0,
      0);
}
