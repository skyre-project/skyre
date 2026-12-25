// name: `dynamic initializer for 'hkbCharacterSetupClass''  // src: LE_MAP (order: between 1400cdd00 and 1400cddd0, callees or strings agree)
// sub_1400cdd60 -- static-initializer thunk: build the Havok class descriptor "hkbCharacterSetup"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c140.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c3050[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325c140[];

extern "C" void sub_1400cdd60(void) {
  hkClass_ctor(
      DAT_14325c140,
      "hkbCharacterSetup",
      hkReferencedObjectClass,
      0x58,
      0,
      0,
      0,
      0,
      DAT_1419c3050,
      8,
      0,
      0,
      0,
      2);
}
