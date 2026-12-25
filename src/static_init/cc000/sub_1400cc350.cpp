// name: `dynamic initializer for 'hkTrackerSerializableScanSnapshotClass''  // src: LE_MAP (order: between 1400cc2f0 and 1400cc3c0, callees or strings agree)
// sub_1400cc350 -- static-initializer thunk: build the Havok class descriptor "hkTrackerSerializableScanSnapshot"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325ac00.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bd170[];
extern "C" char DAT_14325ac00[];
extern "C" char DAT_14325acd0[];

extern "C" void sub_1400cc350(void) {
  hkClass_ctor(DAT_14325ac00,
      "hkTrackerSerializableScanSnapshot",
      hkReferencedObjectClass,
      0x80,
      0,
      0,
      0,
      0,
      DAT_1419bd170,
      7,
      0,
      0,
      0,
      0);
}
