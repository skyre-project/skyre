// name: `dynamic initializer for 'hkContactPointClass''  // src: LE_MAP (??__EhkContactPointClass@@YAXXZ, matched by unique string "hkContactPoint")
// sub_1400cb530 -- static-initializer thunk: build the Havok class descriptor "hkContactPoint"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b710.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bd0a0[];
extern "C" char DAT_14325b710[];

extern "C" void sub_1400cb530(void) {
  hkClass_ctor(hkContactPointClass,
      "hkContactPoint",
      0,
      0x20,
      0,
      0,
      0,
      0,
      hkContactPoint_Members,
      2,
      0,
      0,
      0,
      0);
}
