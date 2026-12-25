// name: hkpStiffSpringChainDataConstraintInfo::RegisterClass  // src: GUESS (confidence: medium) (static initializer passes the class name string and a 0x30 object size to the hkClass constructor he)
// sub_1400da010 -- static-initializer thunk: registers the Havok reflection class descriptor hkpStiffSpringChainDataConstraintInfo
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419efac0[];
extern char DAT_143263e20[];
}

extern "C" void sub_1400da010(void) {
  hkClass_ctor(hkpStiffSpringChainDataConstraintInfoClass,
      "hkpStiffSpringChainDataConstraintInfo",
      0,
      0x30,
      0,
      0,
      0,
      0,
      DAT_1419efac0,
      3,
      0,
      0,
      0,
      0);
}
