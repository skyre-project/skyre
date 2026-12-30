// name: `dynamic initializer for 'hkbFootIkControlsModifierTypeInfo''  // src: LE_MAP (??__EhkbFootIkControlsModifierTypeInfo@@YAXXZ, matched by unique string "!hkbFootIkControlsModifier")
// sub_1400d00d0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e4f0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6380, object size) for "hkbFootIkControlsModifier".
#include "global_names.h"  // global names
struct Opaque_1400d00d0_r;
extern "C" void* hkbFootIkControlsModifier_getVtable(void);  // 140ae6380
extern "C" void** hkbFootIkControlsModifier_finishLoadedObject(char* self);  // 140ade6b0
extern "C" void sub_140ade700(char* a);
extern "C" unsigned long long DAT_14325e4f0[6];

extern "C" void sub_1400d00d0(void) {
  Opaque_1400d00d0_r* r = (Opaque_1400d00d0_r*)(hkbFootIkControlsModifier_getVtable());
  hkbFootIkControlsModifierTypeInfo[0] = (unsigned long long)"hkbFootIkControlsModifier";
  hkbFootIkControlsModifierTypeInfo[1] = (unsigned long long)"!hkbFootIkControlsModifier";
  hkbFootIkControlsModifierTypeInfo[2] = (unsigned long long)hkbFootIkControlsModifier_finishLoadedObject;
  hkbFootIkControlsModifierTypeInfo[3] = (unsigned long long)sub_140ade700;
  hkbFootIkControlsModifierTypeInfo[4] = (unsigned long long)r;
  hkbFootIkControlsModifierTypeInfo[5] = 0xb0;
}
