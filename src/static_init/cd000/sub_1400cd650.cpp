// name: `dynamic initializer for 'hkbBlendingTransitionEffectTypeInfo''  // src: LE_MAP (??__EhkbBlendingTransitionEffectTypeInfo@@YAXXZ, matched by unique string "!hkbBlendingTransitionEffect")
// sub_1400cd650 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432604d0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5cd0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cd650_r;
extern "C" void* hkbBlendingTransitionEffect_getVtable(void);  // 140ae5cd0
extern "C" void** hkbBlendingTransitionEffect_ctor_dfb30(char* self);  // 140adfb30
extern "C" void sub_140adfba0(char* a);
extern "C" unsigned long long DAT_1432604d0[6];

extern "C" void sub_1400cd650(void) {
  Opaque_1400cd650_r* r = (Opaque_1400cd650_r*)(hkbBlendingTransitionEffect_getVtable());
  hkbBlendingTransitionEffectTypeInfo[0] = (unsigned long long)"hkbBlendingTransitionEffect";
  hkbBlendingTransitionEffectTypeInfo[1] = (unsigned long long)"!hkbBlendingTransitionEffect";
  hkbBlendingTransitionEffectTypeInfo[2] = (unsigned long long)hkbBlendingTransitionEffect_ctor_dfb30;
  hkbBlendingTransitionEffectTypeInfo[3] = (unsigned long long)sub_140adfba0;
  hkbBlendingTransitionEffectTypeInfo[4] = (unsigned long long)r;
  hkbBlendingTransitionEffectTypeInfo[5] = 0x90;
}
