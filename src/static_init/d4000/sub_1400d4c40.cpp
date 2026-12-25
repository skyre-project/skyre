// name: `dynamic initializer for 'hkRootLevelContainerClass''  // src: LE_MAP (??__EhkRootLevelContainerClass@@YAXXZ, matched by unique string "hkRootLevelContainer")
// sub_1400d4c40 -- static-initializer thunk: build the Havok reflection class descriptor "hkRootLevelContainer"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e5b78[];
extern "C" char DAT_1432612d0[];

extern "C" void sub_1400d4c40(void) {
  hkClass_ctor(hkRootLevelContainerClass,
      "hkRootLevelContainer",
      0,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419e5b78,
      1,
      0,
      0,
      0,
      0);
}
