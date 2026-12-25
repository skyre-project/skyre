// name: `dynamic initializer for 'hkpShapeCollectionFilterClass''  // src: LE_MAP (??__EhkpShapeCollectionFilterClass@@YAXXZ, matched by unique string "hkpShapeCollectionFilter")
// sub_1400d6440 -- static-initializer thunk: build the Havok reflection class descriptor "hkpShapeCollectionFilter"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e89f0[];
extern "C" char DAT_1432618e0[];

extern "C" void sub_1400d6440(void) {
  hkClass_ctor(hkpShapeCollectionFilterClass,
      "hkpShapeCollectionFilter",
      0,
      8,
      0,
      1,
      0,
      0,
      0,
      0,
      0,
      DAT_1419e89f0,
      0,
      0);
}
