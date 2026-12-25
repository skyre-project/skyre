// name: RegisterHkpPoweredChainMapperClass  // src: GUESS (confidence: high) (static initializer passes the literal "hkpPoweredChainMapper" and a 0x40 object size to hkClass cons)
// sub_1400dbab0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpPoweredChainMapper
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f86e0[];
extern char DAT_14325acd0[];
extern char DAT_143265b70[];
}

extern "C" void sub_1400dbab0(void) {
  hkClass_ctor(DAT_143265b70,
      "hkpPoweredChainMapper",
      hkReferencedObjectClass,
      0x40,
      0,
      0,
      0,
      0,
      DAT_1419f86e0,
      3,
      0,
      0,
      0,
      0);
}
