// name: `dynamic initializer for 'hkbBlendingTransitionEffectInternalStateTypeInfo''  // src: LE_MAP (??__EhkbBlendingTransitionEffectInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbBlendingTransitionEffectInternalState")
// sub_1400cd5f0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143260550
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5d20, object size).
#include "global_names.h"  // global names
struct Opaque_1400cd5f0_r;
extern "C" void* GetGlobal_e5d20(void);  // 140ae5d20
extern "C" void hkbBlendingTransitionEffectInternalState_dtor_dfbc0(char* a);  // 140adfbc0
extern "C" void sub_140adfbe0(char* a);
extern "C" unsigned long long DAT_143260550[6];

extern "C" void sub_1400cd5f0(void) {
  Opaque_1400cd5f0_r* r = (Opaque_1400cd5f0_r*)(GetGlobal_e5d20());
  hkbBlendingTransitionEffectInternalStateTypeInfo[0] = (unsigned long long)"hkbBlendingTransitionEffectInternalState";
  hkbBlendingTransitionEffectInternalStateTypeInfo[1] = (unsigned long long)"!hkbBlendingTransitionEffectInternalState";
  hkbBlendingTransitionEffectInternalStateTypeInfo[2] = (unsigned long long)hkbBlendingTransitionEffectInternalState_dtor_dfbc0;
  hkbBlendingTransitionEffectInternalStateTypeInfo[3] = (unsigned long long)sub_140adfbe0;
  hkbBlendingTransitionEffectInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbBlendingTransitionEffectInternalStateTypeInfo[5] = 0x30;
}
