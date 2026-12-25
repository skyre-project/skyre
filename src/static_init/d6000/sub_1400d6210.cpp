// name: `dynamic initializer for 'hkpRayShapeCollectionFilterClass''  // src: LE_MAP (??__EhkpRayShapeCollectionFilterClass@@YAXXZ, matched by unique string "hkpRayShapeCollectionFilter")
// sub_1400d6210 -- static-initializer thunk: build the Havok reflection class descriptor "hkpRayShapeCollectionFilter"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8c38[];
extern "C" char DAT_1432624a0[];

extern "C" void sub_1400d6210(void) {
  hkClass_ctor(hkpRayShapeCollectionFilterClass,
      "hkpRayShapeCollectionFilter",
      0,
      8,
      0,
      1,
      0,
      0,
      0,
      0,
      0,
      DAT_1419e8c38,
      0,
      0);
}
