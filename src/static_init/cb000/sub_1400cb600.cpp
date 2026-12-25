// name: `dynamic initializer for 'hkCustomAttributesAttributeClass''  // src: LE_MAP (??__EhkCustomAttributesAttributeClass@@YAXXZ, matched by unique string "hkCustomAttributesAttribute")
// sub_1400cb600 -- static-initializer thunk: build the Havok class descriptor "hkCustomAttributesAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b2f0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bc000[];
extern "C" char DAT_14325b2f0[];

extern "C" void sub_1400cb600(void) {
  hkClass_ctor(hkCustomAttributesAttributeClass,
      "hkCustomAttributesAttribute",
      0,
      0x18,
      0,
      0,
      0,
      0,
      DAT_1419bc000,
      2,
      0,
      0,
      0,
      0);
}
