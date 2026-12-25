// name: `dynamic initializer for 'hkbEventBaseClass''  // src: LE_MAP (??__EhkbEventBaseClass@@YAXXZ, matched by unique string "hkbEventBase")
// sub_1400cf380 -- static-initializer thunk: build the Havok class descriptor "hkbEventBase"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c600.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c1740[];
extern "C" char DAT_1419d0120[];
extern "C" char DAT_1419d04c0[];
extern "C" char DAT_14325c600[];

extern "C" void sub_1400cf380(void) {
  hkClass_ctor(hkbEventBaseClass, "hkbEventBase", 0, 0x10,
      0, 0, DAT_1419d0120, 1, DAT_1419d04c0, 2, DAT_1419c1740, 0, 0, 0);
}
