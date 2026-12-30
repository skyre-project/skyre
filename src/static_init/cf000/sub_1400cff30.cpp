// name: `dynamic initializer for 'hkbExtractRagdollPoseModifierTypeInfo''  // src: LE_MAP (??__EhkbExtractRagdollPoseModifierTypeInfo@@YAXXZ, matched by unique string "!hkbExtractRagdollPoseModifier")
// sub_1400cff30 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325ef20
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6330, object size) for "hkbExtractRagdollPoseModifier".
#include "global_names.h"  // global names
struct Opaque_1400cff30_r;
extern "C" void* hkbExtractRagdollPoseModifier_getVtable(void);  // 140ae6330
extern "C" void** hkbExtractRagdollPoseModifier_ctor_dee80(char* self);  // 140adee80
extern "C" void sub_140adeed0(char* a);
extern "C" unsigned long long DAT_14325ef20[6];

extern "C" void sub_1400cff30(void) {
  Opaque_1400cff30_r* r = (Opaque_1400cff30_r*)(hkbExtractRagdollPoseModifier_getVtable());
  hkbExtractRagdollPoseModifierTypeInfo[0] = (unsigned long long)"hkbExtractRagdollPoseModifier";
  hkbExtractRagdollPoseModifierTypeInfo[1] = (unsigned long long)"!hkbExtractRagdollPoseModifier";
  hkbExtractRagdollPoseModifierTypeInfo[2] = (unsigned long long)hkbExtractRagdollPoseModifier_ctor_dee80;
  hkbExtractRagdollPoseModifierTypeInfo[3] = (unsigned long long)sub_140adeed0;
  hkbExtractRagdollPoseModifierTypeInfo[4] = (unsigned long long)r;
  hkbExtractRagdollPoseModifierTypeInfo[5] = 0x58;
}
