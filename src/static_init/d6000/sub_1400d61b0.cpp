// name: `dynamic initializer for 'hkpRayCollidableFilterClass''  // src: LE_MAP (??__EhkpRayCollidableFilterClass@@YAXXZ, matched by unique string "hkpRayCollidableFilter")
// sub_1400d61b0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpRayCollidableFilter"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e89c8[];
extern "C" char DAT_143261890[];

extern "C" void sub_1400d61b0(void) {
  hkClass_ctor(hkpRayCollidableFilterClass,
      "hkpRayCollidableFilter",
      0,
      8,
      0,
      1,
      0,
      0,
      0,
      0,
      0,
      DAT_1419e89c8,
      0,
      0);
}
