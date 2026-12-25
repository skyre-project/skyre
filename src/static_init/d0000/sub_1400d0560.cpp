// name: `dynamic initializer for 'hkbGeneratorSyncInfoClass''  // src: LE_MAP (??__EhkbGeneratorSyncInfoClass@@YAXXZ, matched by unique string "hkbGeneratorSyncInfo")
// sub_1400d0560 -- static-initializer thunk: build the Havok class descriptor "hkbGeneratorSyncInfo"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d4a0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c9740[];
extern "C" char DAT_14325d4a0[];

extern "C" void sub_1400d0560(void) {
  hkClass_ctor(hkbGeneratorSyncInfoClass, "hkbGeneratorSyncInfo", 0, 0x50,
      0, 0, 0, 0, DAT_1419c9740, 8, 0, 0, 0, 0);
}
