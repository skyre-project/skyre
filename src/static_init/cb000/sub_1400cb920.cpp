// name: `dynamic initializer for 'hkHalf8Class''  // src: LE_MAP (??__EhkHalf8Class@@YAXXZ, matched by unique string "hkHalf8")
// sub_1400cb920 -- static-initializer thunk: build the Havok class descriptor "hkHalf8"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325ab10.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bc0f0[];
extern "C" char DAT_14325ab10[];

extern "C" void sub_1400cb920(void) {
  hkClass_ctor(hkHalf8Class,
      "hkHalf8",
      0,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419bc0f0,
      1,
      0,
      0,
      0,
      1);
}
