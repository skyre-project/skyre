// name: InitHkbExtractRagdollPoseModifierClass  // src: GUESS (confidence: high) (static initializer passing the class name string and 0x58 object size to hkClass constructor sub_140)
// sub_1400cfec0 -- static-initializer thunk: build the Havok class descriptor "hkbExtractRagdollPoseModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325eed0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cadd0[];
extern "C" char DAT_1419cb610[];
extern "C" char DAT_14325eed0[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400cfec0(void) {
  hkClass_ctor(DAT_14325eed0, "hkbExtractRagdollPoseModifier", hkbModifierClass, 0x58,
      0, 0, 0, 0, DAT_1419cadd0, 4, DAT_1419cb610, 0, 0, 1);
}
