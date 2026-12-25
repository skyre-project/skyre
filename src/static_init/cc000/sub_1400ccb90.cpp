// name: `dynamic initializer for 'hkbAttributeModifierAssignmentClass''  // src: LE_MAP (??__EhkbAttributeModifierAssignmentClass@@YAXXZ, matched by unique string "hkbAttributeModifierAssignment")
// sub_1400ccb90 -- static-initializer thunk: build the Havok class descriptor "hkbAttributeModifierAssignment"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d570.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cc4f0[];
extern "C" char DAT_1419cc9e0[];
extern "C" char DAT_14325d570[];

extern "C" void sub_1400ccb90(void) {
  hkClass_ctor(
      hkbAttributeModifierAssignmentClass,
      "hkbAttributeModifierAssignment",
      0,
      8,
      0,
      0,
      0,
      0,
      DAT_1419cc4f0,
      2,
      DAT_1419cc9e0,
      0,
      0,
      0);
}
