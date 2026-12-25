// name: hkpWorldCinfo_RegisterClass  // src: GUESS (confidence: medium) (static init passes "hkpWorldCinfo" string and descriptor to hkClass ctor helper)
// sub_1400da540 -- static-initializer thunk: registers the Havok reflection class descriptor hkpWorldCinfo
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419eee60[];
extern char DAT_1419ef300[];
extern char DAT_1420c3d70[];
extern char DAT_14325acd0[];
extern char DAT_143265140[];
}

extern "C" void sub_1400da540(void) {
  hkClass_ctor(DAT_143265140,
      "hkpWorldCinfo",
      hkReferencedObjectClass,
      0x100,
      0,
      0,
      DAT_1419eee60,
      5,
      DAT_1420c3d70,
      0x39,
      DAT_1419ef300,
      0,
      0,
      0xb);
}
