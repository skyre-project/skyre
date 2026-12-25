// name: `dynamic initializer for 'hkDocumentationAttributeClass''  // src: LE_MAP (??__EhkDocumentationAttributeClass@@YAXXZ, matched by unique string "hkDocumentationAttribute")
// sub_1400cb780 -- static-initializer thunk: build the Havok class descriptor "hkDocumentationAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b070.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bd0f0[];
extern "C" char DAT_14325b070[];

extern "C" void sub_1400cb780(void) {
  hkClass_ctor(hkDocumentationAttributeClass,
      "hkDocumentationAttribute",
      0,
      8,
      0,
      0,
      0,
      0,
      DAT_1419bd0f0,
      1,
      0,
      0,
      0,
      0);
}
