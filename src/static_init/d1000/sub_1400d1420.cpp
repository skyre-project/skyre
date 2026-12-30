// name: `dynamic initializer for 'hkbKeyframeBonesModifierTypeInfo''  // src: LE_MAP (??__EhkbKeyframeBonesModifierTypeInfo@@YAXXZ, matched by unique string "!hkbKeyframeBonesModifier")
// sub_1400d1420 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325eff0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6670, object size) for "hkbKeyframeBonesModifier".
#include "global_names.h"  // global names
struct Opaque_1400d1420_r;
extern "C" void* hkbKeyframeBonesModifier_getVtable(void);  // 140ae6670
extern "C" void** hkbKeyframeBonesModifier_finishLoadedObject(char* self);  // 140adef20
extern "C" void sub_140adef80(char* a);
extern "C" unsigned long long DAT_14325eff0[6];

extern "C" void sub_1400d1420(void) {
  Opaque_1400d1420_r* r = (Opaque_1400d1420_r*)(hkbKeyframeBonesModifier_getVtable());
  hkbKeyframeBonesModifierTypeInfo[0] = (unsigned long long)"hkbKeyframeBonesModifier";
  hkbKeyframeBonesModifierTypeInfo[1] = (unsigned long long)"!hkbKeyframeBonesModifier";
  hkbKeyframeBonesModifierTypeInfo[2] = (unsigned long long)hkbKeyframeBonesModifier_finishLoadedObject;
  hkbKeyframeBonesModifierTypeInfo[3] = (unsigned long long)sub_140adef80;
  hkbKeyframeBonesModifierTypeInfo[4] = (unsigned long long)r;
  hkbKeyframeBonesModifierTypeInfo[5] = 0x68;
}
