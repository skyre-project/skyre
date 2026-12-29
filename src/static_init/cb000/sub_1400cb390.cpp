#include "global_names.h"
// name: InitHkClassEnumDescriptor  // src: GUESS (confidence: medium) (static initializer passing "hkClassEnum" name, objectSize 0x28, and enum/member tables to the hkClas)
// sub_1400cb390 -- static-initializer thunk: build the Havok class descriptor "hkClassEnum"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b250.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bb4e8[];
extern "C" char DAT_1420bd1a0[];
extern "C" char DAT_14325b250[];

extern "C" void sub_1400cb390(void) {
  hkClass_ctor(hkClassEnumClass,
      "hkClassEnum",
      0,
      0x28,
      0,
      0,
      DAT_1419bb4e8,
      1,
      DAT_1420bd1a0,
      4,
      0,
      0,
      0,
      0);
}
