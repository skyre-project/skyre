// name: `dynamic initializer for 'hkpConvexVerticesConnectivityClass''  // src: LE_MAP (order: between 1400d57b0 and 1400d5880, callees or strings agree)
// sub_1400d5810 -- static-initializer thunk: build the Havok reflection class descriptor "hkpConvexVerticesConnectivity"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e82d0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143261e90[];

extern "C" void sub_1400d5810(void) {
  hkClass_ctor(DAT_143261e90,
      "hkpConvexVerticesConnectivity",
      hkReferencedObjectClass,
      0x30,
      0,
      0,
      0,
      0,
      DAT_1419e82d0,
      2,
      0,
      0,
      0,
      0);
}
