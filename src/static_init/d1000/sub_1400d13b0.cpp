// name: `dynamic initializer for 'hkbKeyframeBonesModifierKeyframeInfoClass''  // src: LE_MAP (??__EhkbKeyframeBonesModifierKeyframeInfoClass@@YAXXZ, matched by unique string "hkbKeyframeBonesModifierKeyframeInfo")
// sub_1400d13b0 -- static-initializer thunk: build the Havok class descriptor "hkbKeyframeBonesModifierKeyframeInfo"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325ef50.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c51c0[];
extern "C" char DAT_1419c5bf0[];
extern "C" char DAT_14325ef50[];

extern "C" void sub_1400d13b0(void) {
  hkClass_ctor(hkbKeyframeBonesModifierKeyframeInfoClass, "hkbKeyframeBonesModifierKeyframeInfo", 0, 0x30,
      0, 0, 0, 0, DAT_1419c51c0, 4, DAT_1419c5bf0, 0, 0, 0);
}
