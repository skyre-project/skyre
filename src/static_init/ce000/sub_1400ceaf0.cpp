// name: `dynamic initializer for 'hkbContextClass''  // src: LE_MAP (??__EhkbContextClass@@YAXXZ, matched by unique string "hkbContext")
// sub_1400ceaf0 -- static-initializer thunk: build the Havok class descriptor "hkbContext"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c410.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cd210[];
extern "C" char DAT_14325c410[];

extern "C" void sub_1400ceaf0(void) {
  hkClass_ctor(
      hkbContextClass,
      "hkbContext",
      0,
      0x50,
      0,
      0,
      0,
      0,
      hkbContext_Members,
      10,
      0,
      0,
      0,
      1);
}
