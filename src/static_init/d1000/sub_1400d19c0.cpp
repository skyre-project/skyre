// name: hkbModifier_InitClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes "hkbModifier" string and 0x50 size to the hkClass constructor helper)
// sub_1400d19c0 -- static-initializer thunk: build the Havok class descriptor "hkbModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325f770.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c8bc0[];
extern "C" char DAT_1419cc4b8[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_14325f870[];

extern "C" void sub_1400d19c0(void) {
  hkClass_ctor(hkbModifierClass, "hkbModifier", DAT_14325f870, 0x50,
      0, 0, 0, 0, DAT_1419c8bc0, 2, DAT_1419cc4b8, 0, 0, 0);
}
