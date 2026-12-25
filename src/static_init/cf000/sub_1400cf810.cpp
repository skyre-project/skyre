// name: `dynamic initializer for 'hkbEventPropertyClass''  // src: LE_MAP (??__EhkbEventPropertyClass@@YAXXZ, matched by unique string "hkbEventProperty")
// sub_1400cf810 -- static-initializer thunk: build the Havok class descriptor "hkbEventProperty"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c6a0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325c600[];
extern "C" char DAT_14325c6a0[];

extern "C" void sub_1400cf810(void) {
  hkClass_ctor(DAT_14325c6a0, "hkbEventProperty", hkbEventBaseClass, 0x10,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 1);
}
