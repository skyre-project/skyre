// name: `dynamic initializer for 'hkbMessageLogClass''  // src: LE_MAP (??__EhkbMessageLogClass@@YAXXZ, matched by unique string "hkbMessageLog")
// sub_1400d17c0 -- static-initializer thunk: build the Havok class descriptor "hkbMessageLog"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_1432608c0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c6c90[];
extern "C" char DAT_1432608c0[];

extern "C" void sub_1400d17c0(void) {
  hkClass_ctor(hkbMessageLogClass, "hkbMessageLog", 0, 0x10,
      0, 0, 0, 0, hkbMessageLog_Members, 2, 0, 0, 0, 0);
}
