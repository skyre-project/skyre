// name: `dynamic initializer for 'hkbConditionClass''  // src: LE_MAP (??__EhkbConditionClass@@YAXXZ, matched by unique string "hkbCondition")
// sub_1400cea90 -- static-initializer thunk: build the Havok class descriptor "hkbCondition"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c3c0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325c3c0[];

extern "C" void sub_1400cea90(void) {
  hkClass_ctor(
      DAT_14325c3c0,
      "hkbCondition",
      hkReferencedObjectClass,
      0x10,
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
