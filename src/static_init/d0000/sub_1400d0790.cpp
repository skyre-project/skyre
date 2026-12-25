// name: `dynamic initializer for 'hkbGeneratorTransitionEffectTypeInfo''  // src: LE_MAP (??__EhkbGeneratorTransitionEffectTypeInfo@@YAXXZ, matched by unique string "!hkbGeneratorTransitionEffect")
// sub_1400d0790 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432605d0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6400, object size) for "hkbGeneratorTransitionEffect".
#include "global_names.h"  // global names
struct Opaque_1400d0790_r;
extern "C" void* hkbGeneratorTransitionEffect_getVtable(void);  // 140ae6400
extern "C" void** hkbGeneratorTransitionEffect_finishLoadedObject(char* p);  // 140adfc00
extern "C" void sub_140adfc50(char* a);
extern "C" unsigned long long DAT_1432605d0[6];

extern "C" void sub_1400d0790(void) {
  Opaque_1400d0790_r* r = (Opaque_1400d0790_r*)(hkbGeneratorTransitionEffect_getVtable());
  hkbGeneratorTransitionEffectTypeInfo[0] = (unsigned long long)"hkbGeneratorTransitionEffect";
  hkbGeneratorTransitionEffectTypeInfo[1] = (unsigned long long)"!hkbGeneratorTransitionEffect";
  hkbGeneratorTransitionEffectTypeInfo[2] = (unsigned long long)hkbGeneratorTransitionEffect_finishLoadedObject;
  hkbGeneratorTransitionEffectTypeInfo[3] = (unsigned long long)sub_140adfc50;
  hkbGeneratorTransitionEffectTypeInfo[4] = (unsigned long long)r;
  hkbGeneratorTransitionEffectTypeInfo[5] = 0x90;
}
