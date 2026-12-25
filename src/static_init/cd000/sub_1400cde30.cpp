// name: `dynamic initializer for 'hkbCharacterStringDataClass''  // src: LE_MAP (order: between 1400cddd0 and 1400cdea0, callees or strings agree)
// sub_1400cde30 -- static-initializer thunk: build the Havok class descriptor "hkbCharacterStringData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c1c0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c11b0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325c1c0[];

extern "C" void sub_1400cde30(void) {
  hkClass_ctor(
      DAT_14325c1c0,
      "hkbCharacterStringData",
      hkReferencedObjectClass,
      0xc0,
      0,
      0,
      0,
      0,
      DAT_1419c11b0,
      13,
      0,
      0,
      0,
      5);
}
