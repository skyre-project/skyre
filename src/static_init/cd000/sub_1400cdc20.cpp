// name: `dynamic initializer for 'hkbCharacterDataCharacterControllerInfoClass''  // src: LE_MAP (??__EhkbCharacterDataCharacterControllerInfoClass@@YAXXZ, matched by unique string "hkbCharacterDataCharacterControllerInfo")
// sub_1400cdc20 -- static-initializer thunk: build the Havok class descriptor "hkbCharacterDataCharacterControllerInfo"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c070.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cc120[];
extern "C" char DAT_1419cc930[];
extern "C" char DAT_14325c070[];

extern "C" void sub_1400cdc20(void) {
  hkClass_ctor(
      hkbCharacterDataCharacterControllerInfoClass,
      "hkbCharacterDataCharacterControllerInfo",
      0,
      0x18,
      0,
      0,
      0,
      0,
      DAT_1419cc120,
      4,
      DAT_1419cc930,
      0,
      0,
      0);
}
