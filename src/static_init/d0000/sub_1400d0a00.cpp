// name: `dynamic initializer for 'hkbGetUpModifierTypeInfo''  // src: LE_MAP (??__EhkbGetUpModifierTypeInfo@@YAXXZ, matched by unique string "!hkbGetUpModifier")
// sub_1400d0a00 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e760
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae64d0, object size) for "hkbGetUpModifier".
#include "global_names.h"  // global names
struct Opaque_1400d0a00_r;
extern "C" void* hkbGetUpModifier_getVtable(void);  // 140ae64d0
extern "C" void** hkbGetUpModifier_finishLoadedObject(char* self);  // 140ade870
extern "C" void sub_140ade8c0(char* a);
extern "C" unsigned long long DAT_14325e760[6];

extern "C" void sub_1400d0a00(void) {
  Opaque_1400d0a00_r* r = (Opaque_1400d0a00_r*)(hkbGetUpModifier_getVtable());
  hkbGetUpModifierTypeInfo[0] = (unsigned long long)"hkbGetUpModifier";
  hkbGetUpModifierTypeInfo[1] = (unsigned long long)"!hkbGetUpModifier";
  hkbGetUpModifierTypeInfo[2] = (unsigned long long)hkbGetUpModifier_finishLoadedObject;
  hkbGetUpModifierTypeInfo[3] = (unsigned long long)sub_140ade8c0;
  hkbGetUpModifierTypeInfo[4] = (unsigned long long)r;
  hkbGetUpModifierTypeInfo[5] = 0x80;
}
