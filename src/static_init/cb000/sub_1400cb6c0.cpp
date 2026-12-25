// name: `dynamic initializer for 'hkDataObjectTypeAttributeClass''  // src: LE_MAP (??__EhkDataObjectTypeAttributeClass@@YAXXZ, matched by unique string "hkDataObjectTypeAttribute")
// sub_1400cb6c0 -- static-initializer thunk: build the Havok class descriptor "hkDataObjectTypeAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b020.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bd078[];
extern "C" char DAT_14325b020[];

extern "C" void sub_1400cb6c0(void) {
  hkClass_ctor(hkDataObjectTypeAttributeClass,
      "hkDataObjectTypeAttribute",
      0,
      8,
      0,
      0,
      0,
      0,
      DAT_1419bd078,
      1,
      0,
      0,
      0,
      0);
}
