// name: `dynamic initializer for 'hkColorClass''  // src: LE_MAP (??__EhkColorClass@@YAXXZ, matched by unique string "hkColor")
// sub_1400cb4d0 -- static-initializer thunk: build the Havok class descriptor "hkColor"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b390.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bce48[];
extern "C" char DAT_14325b390[];

extern "C" void sub_1400cb4d0(void) {
  hkClass_ctor(hkColorClass,
      "hkColor",
      0,
      1,
      0,
      0,
      DAT_1419bce48,
      1,
      0,
      0,
      0,
      0,
      0,
      0);
}
