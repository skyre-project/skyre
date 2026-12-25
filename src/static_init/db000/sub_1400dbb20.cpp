// name: RegisterhkpPoweredChainMapperLinkInfoClass  // src: GUESS (confidence: medium) (static initializer calls hkClass constructor helper with the literal class name "hkpPoweredChainMapp)
// sub_1400dbb20 -- static-initializer thunk: registers the Havok reflection class descriptor hkpPoweredChainMapperLinkInfo
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f8500[];
extern char DAT_1432664a0[];
}

extern "C" void sub_1400dbb20(void) {
  hkClass_ctor(hkpPoweredChainMapperLinkInfoClass,
      "hkpPoweredChainMapperLinkInfo",
      0,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419f8500,
      3,
      0,
      0,
      0,
      0);
}
