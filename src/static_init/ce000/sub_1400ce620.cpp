// name: RegisterHkbComputeDirectionModifierInternalStateClass  // src: GUESS (confidence: medium) (static init calls hkClass constructor helper with the class name string, object size 0x30, and one m)
// sub_1400ce620 -- static-initializer thunk: build the Havok class descriptor "hkbComputeDirectionModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d910.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c55f0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325d910[];

extern "C" void sub_1400ce620(void) {
  hkClass_ctor(
      DAT_14325d910,
      "hkbComputeDirectionModifierInternalState",
      hkReferencedObjectClass,
      0x30,
      0,
      0,
      0,
      0,
      DAT_1419c55f0,
      4,
      0,
      0,
      0,
      0);
}
