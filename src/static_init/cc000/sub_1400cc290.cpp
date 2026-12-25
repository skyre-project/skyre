// name: `dynamic initializer for 'hkTrackerSerializableScanSnapshotAllocationClass''  // src: LE_MAP (??__EhkTrackerSerializableScanSnapshotAllocationClass@@YAXXZ, matched by unique string "hkTrackerSerializableScanSnapshotAllocation")
// sub_1400cc290 -- static-initializer thunk: build the Havok class descriptor "hkTrackerSerializableScanSnapshotAllocation"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325ab60.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bbe40[];
extern "C" char DAT_14325ab60[];

extern "C" void sub_1400cc290(void) {
  hkClass_ctor(hkTrackerSerializableScanSnapshotAllocationClass,
      "hkTrackerSerializableScanSnapshotAllocation",
      0,
      0x18,
      0,
      0,
      0,
      0,
      DAT_1419bbe40,
      3,
      0,
      0,
      0,
      0);
}
