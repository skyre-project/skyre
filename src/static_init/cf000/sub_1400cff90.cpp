// name: `dynamic initializer for 'hkbFootIkControlDataClass''  // src: LE_MAP (??__EhkbFootIkControlDataClass@@YAXXZ, matched by unique string "hkbFootIkControlData")
// sub_1400cff90 -- static-initializer thunk: build the Havok class descriptor "hkbFootIkControlData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e400.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c8170[];
extern "C" char DAT_14325e400[];

extern "C" void sub_1400cff90(void) {
  hkClass_ctor(hkbFootIkControlDataClass, "hkbFootIkControlData", 0, 0x30,
      0, 0, 0, 0, DAT_1419c8170, 1, 0, 0, 0, 0);
}
