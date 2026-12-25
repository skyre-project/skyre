// name: InitHkbDelayedModifierInternalStateClass  // src: GUESS (confidence: medium) (builds the hkClass descriptor for "hkbDelayedModifierInternalState" via sub_140ab1660, with a 0x18 o)
// sub_1400cedd0 -- static-initializer thunk: build the Havok class descriptor "hkbDelayedModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325dd10.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ccba0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325dd10[];

extern "C" void sub_1400cedd0(void) {
  hkClass_ctor(
      DAT_14325dd10,
      "hkbDelayedModifierInternalState",
      hkReferencedObjectClass,
      0x18,
      0,
      0,
      0,
      0,
      DAT_1419ccba0,
      2,
      0,
      0,
      0,
      0);
}
