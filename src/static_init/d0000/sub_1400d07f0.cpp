// name: InitHkbGetHandleOnBoneModifierClass  // src: GUESS (confidence: medium) (static thunk passing the class name string "hkbGetHandleOnBoneModifier" and object size 0x68 to the )
// sub_1400d07f0 -- static-initializer thunk: build the Havok class descriptor "hkbGetHandleOnBoneModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e690.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cbfb0[];
extern "C" char DAT_1419cc810[];
extern "C" char DAT_14325e690[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400d07f0(void) {
  hkClass_ctor(DAT_14325e690, "hkbGetHandleOnBoneModifier", hkbModifierClass, 0x68,
      0, 0, 0, 0, DAT_1419cbfb0, 4, DAT_1419cc810, 0, 0, 0);
}
