// name: RegisterHkpPoweredChainMapperTargetClass  // src: GUESS (confidence: medium) (calls hkClass helper sub_140ab1660 with the literal class name hkpPoweredChainMapperTarget and a 0x1)
// sub_1400dbb80 -- static-initializer thunk: registers the Havok reflection class descriptor hkpPoweredChainMapperTarget
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f8390[];
extern char DAT_143266400[];
}

extern "C" void sub_1400dbb80(void) {
  hkClass_ctor(hkpPoweredChainMapperTargetClass,
      "hkpPoweredChainMapperTarget",
      0,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419f8390,
      2,
      0,
      0,
      0,
      0);
}
