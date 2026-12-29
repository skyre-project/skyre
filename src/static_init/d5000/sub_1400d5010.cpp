// name: `dynamic initializer for 'hkpBvTreeShapeClass''  // src: LE_MAP (??__EhkpBvTreeShapeClass@@YAXXZ, matched by unique string "hkpBvTreeShape")
// sub_1400d5010 -- static-initializer thunk: build the Havok reflection class descriptor "hkpBvTreeShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e79b8[];
extern "C" char DAT_1419e7a70[];
extern "C" char DAT_1420c2b48[];
extern "C" char DAT_143261c40[];
extern "C" char DAT_1432624f0[];

extern "C" void sub_1400d5010(void) {
  hkClass_ctor(hkpBvTreeShapeClass,
      "hkpBvTreeShape",
      hkpShapeClass,
      0x28,
      0,
      0,
      DAT_1419e79b8,
      1,
      DAT_1420c2b48,
      1,
      DAT_1419e7a70,
      0,
      0,
      0);
}
