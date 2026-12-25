// name: `dynamic initializer for 'hkbCharacterDataClass''  // src: LE_MAP (order: between 1400cdc20 and 1400cdd00, callees or strings agree)
// sub_1400cdc90 -- static-initializer thunk: build the Havok class descriptor "hkbCharacterData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c0c0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cd3b0[];
extern "C" char DAT_1419ce110[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325c0c0[];

extern "C" void sub_1400cdc90(void) {
  hkClass_ctor(
      DAT_14325c0c0,
      "hkbCharacterData",
      hkReferencedObjectClass,
      0xb0,
      0,
      0,
      0,
      0,
      DAT_1419cd3b0,
      14,
      DAT_1419ce110,
      0,
      0,
      7);
}
