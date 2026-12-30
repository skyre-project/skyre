// name: `dynamic initializer for 'hkbComputeRotationToTargetModifierTypeInfo''  // src: LE_MAP (??__EhkbComputeRotationToTargetModifierTypeInfo@@YAXXZ, matched by unique string "!hkbComputeRotationToTargetModifier")
// sub_1400cea30 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325dae0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5ff0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cea30_r;
extern "C" void* hkbComputeRotationToTargetModifier_getVtable(void);  // 140ae5ff0
extern "C" void* hkbComputeRotationToTargetModifier_finishLoadedObject(char* self);  // 140addf80
extern "C" void sub_140addfd0(char* a);
extern "C" unsigned long long DAT_14325dae0[6];

extern "C" void sub_1400cea30(void) {
  Opaque_1400cea30_r* r = (Opaque_1400cea30_r*)(hkbComputeRotationToTargetModifier_getVtable());
  hkbComputeRotationToTargetModifierTypeInfo[0] = (unsigned long long)"hkbComputeRotationToTargetModifier";
  hkbComputeRotationToTargetModifierTypeInfo[1] = (unsigned long long)"!hkbComputeRotationToTargetModifier";
  hkbComputeRotationToTargetModifierTypeInfo[2] = (unsigned long long)hkbComputeRotationToTargetModifier_finishLoadedObject;
  hkbComputeRotationToTargetModifierTypeInfo[3] = (unsigned long long)sub_140addfd0;
  hkbComputeRotationToTargetModifierTypeInfo[4] = (unsigned long long)r;
  hkbComputeRotationToTargetModifierTypeInfo[5] = 0xc0;
}
