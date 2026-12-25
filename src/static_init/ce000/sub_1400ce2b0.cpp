// name: hkbCombineTransformsModifier_ClassInit  // src: GUESS (confidence: high) (passes class name string to hkClass constructor helper, objectSize 0xc0, static initializer)
// sub_1400ce2b0 -- static-initializer thunk: build the Havok class descriptor "hkbCombineTransformsModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d790.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ca960[];
extern "C" char DAT_1419cb530[];
extern "C" char DAT_14325d790[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400ce2b0(void) {
  hkClass_ctor(
      DAT_14325d790,
      "hkbCombineTransformsModifier",
      hkbModifierClass,
      0xc0,
      0,
      0,
      0,
      0,
      DAT_1419ca960,
      9,
      DAT_1419cb530,
      0,
      0,
      0);
}
