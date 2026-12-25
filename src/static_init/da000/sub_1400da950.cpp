// name: RegisterhkpMoppCodeClass  // src: GUESS (confidence: medium) (static initializer passes the literal "hkpMoppCode", size 0x40, and member/enum tables to the hkClas)
// sub_1400da950 -- static-initializer thunk: registers the Havok reflection class descriptor hkpMoppCode
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f65d0[];
extern char DAT_1419f6620[];
extern char DAT_1420c46e0[];
extern char DAT_14325acd0[];
extern char DAT_143265470[];
}

extern "C" void sub_1400da950(void) {
  hkClass_ctor(DAT_143265470,
      "hkpMoppCode",
      hkReferencedObjectClass,
      0x40,
      0,
      0,
      DAT_1419f65d0,
      1,
      DAT_1420c46e0,
      3,
      DAT_1419f6620,
      0,
      0,
      0);
}
