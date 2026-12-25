// name: `dynamic initializer for 'hkbComputeRotationToTargetModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbComputeRotationToTargetModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbComputeRotationToTargetModifierInternalState")
// sub_1400ce9d0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325db60
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6040, object size).
#include "global_names.h"  // global names
struct Opaque_1400ce9d0_r;
extern "C" void* GetGlobal_e6040(void);  // 140ae6040
extern "C" void hkbComputeRotationToTargetModifierInternalState_dtor_ddff0(char* a);  // 140addff0
extern "C" void sub_140ade010(char* a);
extern "C" unsigned long long DAT_14325db60[6];

extern "C" void sub_1400ce9d0(void) {
  Opaque_1400ce9d0_r* r = (Opaque_1400ce9d0_r*)(GetGlobal_e6040());
  hkbComputeRotationToTargetModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbComputeRotationToTargetModifierInternalState";
  hkbComputeRotationToTargetModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbComputeRotationToTargetModifierInternalState";
  hkbComputeRotationToTargetModifierInternalStateTypeInfo[2] = (unsigned long long)hkbComputeRotationToTargetModifierInternalState_dtor_ddff0;
  hkbComputeRotationToTargetModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140ade010;
  hkbComputeRotationToTargetModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbComputeRotationToTargetModifierInternalStateTypeInfo[5] = 0x20;
}
