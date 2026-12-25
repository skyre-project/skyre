// name: `dynamic initializer for 'hkpCollidableBoundingVolumeDataClass''  // src: LE_MAP (??__EhkpCollidableBoundingVolumeDataClass@@YAXXZ, matched by unique string "hkpCollidableBoundingVolumeData")
// sub_1400d51e0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpCollidableBoundingVolumeData"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7c90[];
extern "C" char DAT_1432613c0[];

extern "C" void sub_1400d51e0(void) {
  hkClass_ctor(hkpCollidableBoundingVolumeDataClass,
      "hkpCollidableBoundingVolumeData",
      0,
      0x38,
      0,
      0,
      0,
      0,
      DAT_1419e7c90,
      10,
      0,
      0,
      0,
      0);
}
