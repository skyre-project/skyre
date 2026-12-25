// name: `dynamic initializer for 'hkRangeInt32AttributeClass''  // src: LE_MAP (??__EhkRangeInt32AttributeClass@@YAXXZ, matched by unique string "hkRangeInt32Attribute")
// sub_1400cbe20 -- static-initializer thunk: build the Havok class descriptor "hkRangeInt32Attribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325ada0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bc1c0[];
extern "C" char DAT_14325ada0[];

extern "C" void sub_1400cbe20(void) {
  hkClass_ctor(hkRangeInt32AttributeClass,
      "hkRangeInt32Attribute",
      0,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419bc1c0,
      4,
      0,
      0,
      0,
      0);
}
