// name: `dynamic initializer for 'hkCustomAttributesClass''  // src: LE_MAP (??__EhkCustomAttributesClass@@YAXXZ, matched by unique string "hkCustomAttributes")
// sub_1400cb660 -- static-initializer thunk: build the Havok class descriptor "hkCustomAttributes"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b340.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bbe10[];
extern "C" char DAT_14325b340[];

extern "C" void sub_1400cb660(void) {
  hkClass_ctor(hkCustomAttributesClass,
      "hkCustomAttributes",
      0,
      0x10,
      0,
      0,
      0,
      0,
      hkCustomAttributes_Members,
      1,
      0,
      0,
      0,
      0);
}
