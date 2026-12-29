#include "global_names.h"
// name: `dynamic initializer for 'hkMoppBvTreeShapeBaseClass''  // src: LE_MAP (??__EhkMoppBvTreeShapeBaseClass@@YAXXZ, matched by unique string "hkMoppBvTreeShapeBase")
// sub_1400d4d40 -- static-initializer thunk: build the Havok reflection class descriptor "hkMoppBvTreeShapeBase"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e78a0[];
extern "C" char DAT_143261b70[];
extern "C" char DAT_143261c40[];

extern "C" void sub_1400d4d40(void) {
  hkClass_ctor(DAT_143261b70,
      "hkMoppBvTreeShapeBase",
      hkpBvTreeShapeClass,
      0x50,
      0,
      0,
      0,
      0,
      DAT_1419e78a0,
      4,
      0,
      0,
      0,
      0);
}
