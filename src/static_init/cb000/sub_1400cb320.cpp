// name: InitHkClassDescriptor  // src: GUESS (confidence: medium) (passes the literal "hkClass", size 0x50, and 2 enums/10 members to the descriptor-constructor helper)
// sub_1400cb320 -- static-initializer thunk: build the Havok class descriptor "hkClass"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b1b0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bb3d0[];
extern "C" char DAT_1420bd240[];
extern "C" char DAT_14325b1b0[];

extern "C" void sub_1400cb320(void) {
  hkClass_ctor(hkClassClass,
      "hkClass",
      0,
      0x50,
      0,
      0,
      DAT_1419bb3d0,
      2,
      DAT_1420bd240,
      10,
      0,
      0,
      0,
      0);
}
