// name: `dynamic initializer for 'hkTrackerSerializableScanSnapshotBlockClass''  // src: LE_MAP (??__EhkTrackerSerializableScanSnapshotBlockClass@@YAXXZ, matched by unique string "hkTrackerSerializableScanSnapshotBlock")
// sub_1400cc2f0 -- static-initializer thunk: build the Havok class descriptor "hkTrackerSerializableScanSnapshotBlock"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325abb0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bbf10[];
extern "C" char DAT_14325abb0[];

extern "C" void sub_1400cc2f0(void) {
  hkClass_ctor(hkTrackerSerializableScanSnapshotBlockClass,
      "hkTrackerSerializableScanSnapshotBlock",
      0,
      0x28,
      0,
      0,
      0,
      0,
      DAT_1419bbf10,
      6,
      0,
      0,
      0,
      0);
}
