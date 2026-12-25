// name: `dynamic initializer for 'hkbWorldEnumsClass''  // src: LE_MAP (??__EhkbWorldEnumsClass@@YAXXZ, matched by unique string "hkbWorldEnums")
// sub_1400d4700 -- static-initializer thunk: build the Havok reflection class descriptor "hkbWorldEnums"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cf430[];
extern "C" char DAT_143260b00[];

extern "C" void sub_1400d4700(void) {
  hkClass_ctor(hkbWorldEnumsClass,
      "hkbWorldEnums",
      0,
      1,
      0,
      0,
      DAT_1419cf430,
      2,
      0,
      0,
      0,
      0,
      0,
      0);
}
