// name: `dynamic initializer for 'hkbEvaluateHandleModifierTypeInfo''  // src: LE_MAP (??__EhkbEvaluateHandleModifierTypeInfo@@YAXXZ, matched by unique string "!hkbEvaluateHandleModifier")
// sub_1400cf320 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e100
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae61a0, object size) for "hkbEvaluateHandleModifier".
#include "global_names.h"  // global names
struct Opaque_1400cf320_r;
extern "C" void* hkbEvaluateHandleModifier_getVtable(void);  // 140ae61a0
extern "C" void** hkbEvaluateHandleModifier_finishLoadedObject(char* self);  // 140ade370
extern "C" void sub_140ade3e0(char* a);
extern "C" unsigned long long DAT_14325e100[6];

extern "C" void sub_1400cf320(void) {
  Opaque_1400cf320_r* r = (Opaque_1400cf320_r*)(hkbEvaluateHandleModifier_getVtable());
  hkbEvaluateHandleModifierTypeInfo[0] = (unsigned long long)"hkbEvaluateHandleModifier";
  hkbEvaluateHandleModifierTypeInfo[1] = (unsigned long long)"!hkbEvaluateHandleModifier";
  hkbEvaluateHandleModifierTypeInfo[2] = (unsigned long long)hkbEvaluateHandleModifier_finishLoadedObject;
  hkbEvaluateHandleModifierTypeInfo[3] = (unsigned long long)sub_140ade3e0;
  hkbEvaluateHandleModifierTypeInfo[4] = (unsigned long long)r;
  hkbEvaluateHandleModifierTypeInfo[5] = 0xf0;
}
