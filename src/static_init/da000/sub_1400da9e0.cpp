// name: hkpMoppCodeCodeInfo_RegisterClass  // src: GUESS (confidence: medium) (passes the literal "hkpMoppCodeCodeInfo" and object size 0x10 to the hkClass registration helper)
// sub_1400da9e0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpMoppCodeCodeInfo
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f65f8[];
extern char DAT_143265420[];
}

extern "C" void sub_1400da9e0(void) {
  hkClass_ctor(hkpMoppCodeCodeInfoClass,
      "hkpMoppCodeCodeInfo",
      0,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419f65f8,
      1,
      0,
      0,
      0,
      0);
}
