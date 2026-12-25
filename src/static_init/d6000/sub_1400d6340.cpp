// name: `dynamic initializer for 'hkpShapeClass''  // src: LE_MAP (??__EhkpShapeClass@@YAXXZ, matched by unique string "hkpShape")
// sub_1400d6340 -- static-initializer thunk: build the Havok reflection class descriptor "hkpShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8c50[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_1432624f0[];

extern "C" void sub_1400d6340(void) {
  hkClass_ctor(hkpShapeClass,
      "hkpShape",
      hkReferencedObjectClass,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419e8c50,
      2,
      0,
      0,
      0,
      0);
}
