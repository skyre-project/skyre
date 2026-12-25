// name: `dynamic initializer for 'hkpCollidableClass''  // src: LE_MAP (??__EhkpCollidableClass@@YAXXZ, matched by unique string "hkpCollidable")
// sub_1400d5240 -- static-initializer thunk: build the Havok reflection class descriptor "hkpCollidable"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7c40[];
extern "C" char DAT_1419e8ca0[];
extern "C" char DAT_143261370[];
extern "C" char DAT_143261410[];

extern "C" void sub_1400d5240(void) {
  hkClass_ctor(DAT_143261410,
      "hkpCollidable",
      hkpCdBodyClass,
      0x70,
      0,
      0,
      DAT_1419e7c40,
      1,
      DAT_1419e8ca0,
      6,
      0,
      0,
      0,
      0);
}
