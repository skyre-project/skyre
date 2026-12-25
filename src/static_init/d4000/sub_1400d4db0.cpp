// name: `dynamic initializer for 'hkpAgent1nSectorClass''  // src: LE_MAP (??__EhkpAgent1nSectorClass@@YAXXZ, matched by unique string "hkpAgent1nSector")
// sub_1400d4db0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpAgent1nSector"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8190[];
extern "C" char DAT_143261460[];

extern "C" void sub_1400d4db0(void) {
  hkClass_ctor(hkpAgent1nSectorClass,
      "hkpAgent1nSector",
      0,
      0x200,
      0,
      0,
      0,
      0,
      DAT_1419e8190,
      5,
      0,
      0,
      0,
      0);
}
