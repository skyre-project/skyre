// name: `dynamic initializer for 'hkpMultiRayShapeRayClass''  // src: LE_MAP (??__EhkpMultiRayShapeRayClass@@YAXXZ, matched by unique string "hkpMultiRayShapeRay")
// sub_1400d5e90 -- static-initializer thunk: build the Havok reflection class descriptor "hkpMultiRayShapeRay"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8280[];
extern "C" char DAT_143262300[];

extern "C" void sub_1400d5e90(void) {
  hkClass_ctor(hkpMultiRayShapeRayClass,
      "hkpMultiRayShapeRay",
      0,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419e8280,
      2,
      0,
      0,
      0,
      0);
}
