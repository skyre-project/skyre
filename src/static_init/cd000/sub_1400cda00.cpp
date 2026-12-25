// name: `dynamic initializer for 'hkbCharacterControllerControlDataClass''  // src: LE_MAP (??__EhkbCharacterControllerControlDataClass@@YAXXZ, matched by unique string "hkbCharacterControllerControlData")
// sub_1400cda00 -- static-initializer thunk: build the Havok class descriptor "hkbCharacterControllerControlData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d640.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cf800[];
extern "C" char DAT_1419d0480[];
extern "C" char DAT_14325d640[];

extern "C" void sub_1400cda00(void) {
  hkClass_ctor(
      hkbCharacterControllerControlDataClass,
      "hkbCharacterControllerControlData",
      0,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419cf800,
      5,
      DAT_1419d0480,
      0,
      0,
      0);
}
