#include "global_names.h"
// name: hkClassMember_RegisterClassDescriptor  // src: GUESS (confidence: medium) (static init passes "hkClassMember" name, objectSize 0x28, enums and members to the hkClass helper)
// sub_1400cb460 -- static-initializer thunk: build the Havok class descriptor "hkClassMember"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b2a0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bbb60[];
extern "C" char DAT_1420bd010[];
extern "C" char DAT_14325b2a0[];

extern "C" void sub_1400cb460(void) {
  hkClass_ctor(hkClassMemberClass,
      "hkClassMember",
      0,
      0x28,
      0,
      0,
      DAT_1419bbb60,
      3,
      DAT_1420bd010,
      9,
      0,
      0,
      0,
      0);
}
