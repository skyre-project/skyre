// name: `dynamic initializer for 'hkDefaultMemoryTrackerClass''  // src: LE_MAP (??__EhkDefaultMemoryTrackerClass@@YAXXZ, matched by unique string "hkDefaultMemoryTracker")
// sub_1400cc800 -- static-initializer thunk: build the Havok class descriptor "hkDefaultMemoryTracker"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325bb20.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325bb20[];

extern "C" void sub_1400cc800(void) {
  hkClass_ctor(
      DAT_14325bb20,
      "hkDefaultMemoryTracker",
      hkReferencedObjectClass,
      0xf8,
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
