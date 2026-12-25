// name: `dynamic initializer for 'hkbEventClass''  // src: LE_MAP (??__EhkbEventClass@@YAXXZ, matched by unique string "hkbEvent")
// sub_1400cf3f0 -- static-initializer thunk: build the Havok class descriptor "hkbEvent"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c650.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c1b10[];
extern "C" char DAT_14325c600[];
extern "C" char DAT_14325c650[];

extern "C" void sub_1400cf3f0(void) {
  hkClass_ctor(DAT_14325c650, "hkbEvent", hkbEventBaseClass, 0x18,
      0, 0, 0, 0, hkbEvent_Members, 1, 0, 0, 0, 1);
}
