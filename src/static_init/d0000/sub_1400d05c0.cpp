// name: `dynamic initializer for 'hkbGeneratorSyncInfoSyncPointClass''  // src: LE_MAP (??__EhkbGeneratorSyncInfoSyncPointClass@@YAXXZ, matched by unique string "hkbGeneratorSyncInfoSyncPoint")
// sub_1400d05c0 -- static-initializer thunk: build the Havok class descriptor "hkbGeneratorSyncInfoSyncPoint"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d450.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c8e90[];
extern "C" char DAT_14325d450[];

extern "C" void sub_1400d05c0(void) {
  hkClass_ctor(hkbGeneratorSyncInfoSyncPointClass, "hkbGeneratorSyncInfoSyncPoint", 0, 8,
      0, 0, 0, 0, DAT_1419c8e90, 2, 0, 0, 0, 0);
}
