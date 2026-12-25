// name: `dynamic initializer for 'hkpShapeCollectionClass''  // src: LE_MAP (??__EhkpShapeCollectionClass@@YAXXZ, matched by unique string "hkpShapeCollection")
// sub_1400d63b0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpShapeCollection"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8438[];
extern "C" char DAT_1419e8738[];
extern "C" char DAT_1420c2b70[];
extern "C" char DAT_143261aa0[];
extern "C" char DAT_1432624f0[];

extern "C" void sub_1400d63b0(void) {
  hkClass_ctor(hkpShapeCollectionClass,
      "hkpShapeCollection",
      hkpShapeClass,
      0x30,
      0,
      1,
      DAT_1419e8438,
      1,
      DAT_1420c2b70,
      2,
      DAT_1419e8738,
      0,
      0,
      0);
}
