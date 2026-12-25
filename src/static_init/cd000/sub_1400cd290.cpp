// name: `dynamic initializer for 'hkbBlenderGeneratorChildInternalStateClass''  // src: LE_MAP (??__EhkbBlenderGeneratorChildInternalStateClass@@YAXXZ, matched by unique string "hkbBlenderGeneratorChildInternalState")
// sub_1400cd290 -- static-initializer thunk: build the Havok class descriptor "hkbBlenderGeneratorChildInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325cc40.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cc860[];
extern "C" char DAT_14325cc40[];

extern "C" void sub_1400cd290(void) {
  hkClass_ctor(
      hkbBlenderGeneratorChildInternalStateClass,
      "hkbBlenderGeneratorChildInternalState",
      0,
      2,
      0,
      0,
      0,
      0,
      DAT_1419cc860,
      2,
      0,
      0,
      0,
      0);
}
