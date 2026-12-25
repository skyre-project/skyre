// name: `dynamic initializer for 'hkbLookAtModifierTypeInfo''  // src: LE_MAP (??__EhkbLookAtModifierTypeInfo@@YAXXZ, matched by unique string "!hkbLookAtModifier")
// sub_1400d15c0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325ebd0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae66c0, object size) for "hkbLookAtModifier".
#include "global_names.h"  // global names
struct Opaque_1400d15c0_r;
extern "C" void* hkbLookAtModifier_getVtable(void);  // 140ae66c0
extern "C" void hkbLookAtModifier_ctor_debf0(char* p);  // 140adebf0
extern "C" void sub_140adec40(char* a);
extern "C" unsigned long long DAT_14325ebd0[6];

extern "C" void sub_1400d15c0(void) {
  Opaque_1400d15c0_r* r = (Opaque_1400d15c0_r*)(hkbLookAtModifier_getVtable());
  hkbLookAtModifierTypeInfo[0] = (unsigned long long)"hkbLookAtModifier";
  hkbLookAtModifierTypeInfo[1] = (unsigned long long)"!hkbLookAtModifier";
  hkbLookAtModifierTypeInfo[2] = (unsigned long long)hkbLookAtModifier_ctor_debf0;
  hkbLookAtModifierTypeInfo[3] = (unsigned long long)sub_140adec40;
  hkbLookAtModifierTypeInfo[4] = (unsigned long long)r;
  hkbLookAtModifierTypeInfo[5] = 0xf0;
}
