// name: `dynamic initializer for 'hkRangeRealAttributeClass''  // src: LE_MAP (??__EhkRangeRealAttributeClass@@YAXXZ, matched by unique string "hkRangeRealAttribute")
// sub_1400cbe80 -- static-initializer thunk: build the Havok class descriptor "hkRangeRealAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325ad50.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bc120[];
extern "C" char DAT_14325ad50[];

extern "C" void sub_1400cbe80(void) {
  hkClass_ctor(hkRangeRealAttributeClass,
      "hkRangeRealAttribute",
      0,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419bc120,
      4,
      0,
      0,
      0,
      0);
}
