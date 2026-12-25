// name: `dynamic initializer for 'hkpConvexShapeClass''  // src: LE_MAP (??__EhkpConvexShapeClass@@YAXXZ, matched by unique string "hkpConvexShape")
// sub_1400d5590 -- static-initializer thunk: build the Havok reflection class descriptor "hkpConvexShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7ac8[];
extern "C" char DAT_1419e7e68[];
extern "C" char DAT_143262090[];
extern "C" char DAT_143262230[];

extern "C" void sub_1400d5590(void) {
  hkClass_ctor(hkpConvexShapeClass,
      "hkpConvexShape",
      DAT_143262230,
      0x28,
      0,
      0,
      DAT_1419e7e68,
      1,
      DAT_1419e7ac8,
      1,
      0,
      0,
      0,
      0);
}
