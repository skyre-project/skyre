// name: `dynamic initializer for 'hkMemoryTrackerAttributeClass''  // src: LE_MAP (??__EhkMemoryTrackerAttributeClass@@YAXXZ, matched by unique string "hkMemoryTrackerAttribute")
// sub_1400cbb40 -- static-initializer thunk: build the Havok class descriptor "hkMemoryTrackerAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b160.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325b160[];

extern "C" void sub_1400cbb40(void) {
  hkClass_ctor(hkMemoryTrackerAttributeClass,
      "hkMemoryTrackerAttribute",
      0,
      1,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
