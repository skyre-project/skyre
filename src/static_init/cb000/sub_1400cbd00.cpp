// name: `dynamic initializer for 'hkPackedVector3Class''  // src: LE_MAP (??__EhkPackedVector3Class@@YAXXZ, matched by unique string "hkPackedVector3")
// sub_1400cbd00 -- static-initializer thunk: build the Havok class descriptor "hkPackedVector3"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325aac0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bc078[];
extern "C" char DAT_14325aac0[];

extern "C" void sub_1400cbd00(void) {
  hkClass_ctor(hkPackedVector3Class,
      "hkPackedVector3",
      0,
      8,
      0,
      0,
      0,
      0,
      DAT_1419bc078,
      1,
      0,
      0,
      0,
      0);
}
