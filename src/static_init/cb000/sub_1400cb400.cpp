#include "global_names.h"
// name: InitHkClassEnumItemDescriptor  // src: GUESS (confidence: medium) (static initializer calling hkClass constructor helper with "hkClassEnumItem" name string and 0x10 ob)
// sub_1400cb400 -- static-initializer thunk: build the Havok class descriptor "hkClassEnumItem"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b200.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bbec0[];
extern "C" char DAT_14325b200[];

extern "C" void sub_1400cb400(void) {
  hkClass_ctor(hkClassEnumItemClass,
      "hkClassEnumItem",
      0,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419bbec0,
      2,
      0,
      0,
      0,
      0);
}
