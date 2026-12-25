// name: `dynamic initializer for 'hkDescriptionAttributeClass''  // src: LE_MAP (??__EhkDescriptionAttributeClass@@YAXXZ, matched by unique string "hkDescriptionAttribute")
// sub_1400cb720 -- static-initializer thunk: build the Havok class descriptor "hkDescriptionAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325af80.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bcfa0[];
extern "C" char DAT_14325af80[];

extern "C" void sub_1400cb720(void) {
  hkClass_ctor(hkDescriptionAttributeClass,
      "hkDescriptionAttribute",
      0,
      8,
      0,
      0,
      0,
      0,
      DAT_1419bcfa0,
      1,
      0,
      0,
      0,
      0);
}
