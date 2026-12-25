// name: `dynamic initializer for 'hkbGeneratorTransitionEffectInternalStateTypeInfo''  // src: LE_MAP (??__EhkbGeneratorTransitionEffectInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbGeneratorTransitionEffectInternalState")
// sub_1400d0730 -- static-initializer thunk: fill the 6-slot type-info record at 0x143260650
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6450, object size) for "hkbGeneratorTransitionEffectInternalState".
#include "global_names.h"  // global names
struct Opaque_1400d0730_r;
extern "C" void* GetGlobal_e6450(void);  // 140ae6450
extern "C" void hkbGeneratorTransitionEffectInternalState_dtor_dfc70(char* a);  // 140adfc70
extern "C" void sub_140adfc90(char* a);
extern "C" unsigned long long DAT_143260650[6];

extern "C" void sub_1400d0730(void) {
  Opaque_1400d0730_r* r = (Opaque_1400d0730_r*)(GetGlobal_e6450());
  hkbGeneratorTransitionEffectInternalStateTypeInfo[0] = (unsigned long long)"hkbGeneratorTransitionEffectInternalState";
  hkbGeneratorTransitionEffectInternalStateTypeInfo[1] = (unsigned long long)"!hkbGeneratorTransitionEffectInternalState";
  hkbGeneratorTransitionEffectInternalStateTypeInfo[2] = (unsigned long long)hkbGeneratorTransitionEffectInternalState_dtor_dfc70;
  hkbGeneratorTransitionEffectInternalStateTypeInfo[3] = (unsigned long long)sub_140adfc90;
  hkbGeneratorTransitionEffectInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbGeneratorTransitionEffectInternalStateTypeInfo[5] = 0x28;
}
