// name: hkbComputeDirectionModifier_InitClassDescriptor  // src: GUESS (confidence: medium) (builds hkClass via sub_140ab1660 with the literal "hkbComputeDirectionModifier", size 0x90, 11 membe)
// sub_1400ce5b0 -- static-initializer thunk: build the Havok class descriptor "hkbComputeDirectionModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d890.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cece0[];
extern "C" char DAT_14325d890[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400ce5b0(void) {
  hkClass_ctor(
      DAT_14325d890,
      "hkbComputeDirectionModifier",
      hkbModifierClass,
      0x90,
      0,
      0,
      0,
      0,
      DAT_1419cece0,
      11,
      0,
      0,
      0,
      0);
}
