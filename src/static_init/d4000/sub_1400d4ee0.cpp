// name: `dynamic initializer for 'hkpBroadPhaseHandleClass''  // src: LE_MAP (??__EhkpBroadPhaseHandleClass@@YAXXZ, matched by unique string "hkpBroadPhaseHandle")
// sub_1400d4ee0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpBroadPhaseHandle"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7c68[];
extern "C" char DAT_143261500[];

extern "C" void sub_1400d4ee0(void) {
  hkClass_ctor(hkpBroadPhaseHandleClass,
      "hkpBroadPhaseHandle",
      0,
      4,
      0,
      0,
      0,
      0,
      DAT_1419e7c68,
      1,
      0,
      0,
      0,
      0);
}
