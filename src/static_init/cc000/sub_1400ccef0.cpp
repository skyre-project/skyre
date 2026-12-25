// name: `dynamic initializer for 'hkbBehaviorGraphStringDataClass''  // src: LE_MAP (order: between 1400cce90 and 1400ccf60, callees or strings agree)
// sub_1400ccef0 -- static-initializer thunk: build the Havok class descriptor "hkbBehaviorGraphStringData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325be70.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ce170[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325be70[];

extern "C" void sub_1400ccef0(void) {
  hkClass_ctor(
      DAT_14325be70,
      "hkbBehaviorGraphStringData",
      hkReferencedObjectClass,
      0x50,
      0,
      0,
      0,
      0,
      DAT_1419ce170,
      4,
      0,
      0,
      0,
      1);
}
