// name: `dynamic initializer for 'hkpCollidableCollidableFilterClass''  // src: LE_MAP (??__EhkpCollidableCollidableFilterClass@@YAXXZ, matched by unique string "hkpCollidableCollidableFilter")
// sub_1400d52b0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpCollidableCollidableFilter"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8760[];
extern "C" char DAT_1432617a0[];

extern "C" void sub_1400d52b0(void) {
  hkClass_ctor(hkpCollidableCollidableFilterClass,
      "hkpCollidableCollidableFilter",
      0,
      8,
      0,
      1,
      0,
      0,
      0,
      0,
      0,
      DAT_1419e8760,
      0,
      0);
}
