// name: `dynamic initializer for 'hkbFootIkModifierTypeInfo''  // src: LE_MAP (??__EhkbFootIkModifierTypeInfo@@YAXXZ, matched by unique string "!hkbFootIkModifier")
// sub_1400d0440 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e660
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae63e0, object size) for "hkbFootIkModifier".
#include "global_names.h"  // global names
struct Opaque_1400d0440_r;
extern "C" void* hkbFootIkModifier_getVtable(void);  // 140ae63e0
extern "C" void hkbFootIkModifier_hkbFootIkModifier_IfNotNull(char* a);  // 140ade7b0
extern "C" void sub_140ade7c0(char* a);
extern "C" unsigned long long DAT_14325e660[6];

extern "C" void sub_1400d0440(void) {
  Opaque_1400d0440_r* r = (Opaque_1400d0440_r*)(hkbFootIkModifier_getVtable());
  hkbFootIkModifierTypeInfo[0] = (unsigned long long)"hkbFootIkModifier";
  hkbFootIkModifierTypeInfo[1] = (unsigned long long)"!hkbFootIkModifier";
  hkbFootIkModifierTypeInfo[2] = (unsigned long long)hkbFootIkModifier_hkbFootIkModifier_IfNotNull;
  hkbFootIkModifierTypeInfo[3] = (unsigned long long)sub_140ade7c0;
  hkbFootIkModifierTypeInfo[4] = (unsigned long long)r;
  hkbFootIkModifierTypeInfo[5] = 0x100;
}
