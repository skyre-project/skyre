// name: `dynamic initializer for 'hkAabbClass''  // src: LE_MAP (??__EhkAabbClass@@YAXXZ, matched by unique string "hkAabb")
// sub_1400cb0c0 -- static-initializer thunk: build the Havok class descriptor "hkAabb"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b3e0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bb350[];
extern "C" char DAT_14325b3e0[];

extern "C" void sub_1400cb0c0(void) {
  hkClass_ctor(hkAabbClass,
      "hkAabb",
      0,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419bb350,
      2,
      0,
      0,
      0,
      0);
}
