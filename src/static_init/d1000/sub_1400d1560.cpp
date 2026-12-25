// name: `dynamic initializer for 'hkbLookAtModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbLookAtModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbLookAtModifierInternalState")
// sub_1400d1560 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325ec50
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6710, object size) for "hkbLookAtModifierInternalState".
#include "global_names.h"  // global names
struct Opaque_1400d1560_r;
extern "C" void* GetGlobal_e6710(void);  // 140ae6710
extern "C" void hkbLookAtModifierInternalState_dtor_dec60(char* a);  // 140adec60
extern "C" void sub_140adec80(char* a);
extern "C" unsigned long long DAT_14325ec50[6];

extern "C" void sub_1400d1560(void) {
  Opaque_1400d1560_r* r = (Opaque_1400d1560_r*)(GetGlobal_e6710());
  hkbLookAtModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbLookAtModifierInternalState";
  hkbLookAtModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbLookAtModifierInternalState";
  hkbLookAtModifierInternalStateTypeInfo[2] = (unsigned long long)hkbLookAtModifierInternalState_dtor_dec60;
  hkbLookAtModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140adec80;
  hkbLookAtModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbLookAtModifierInternalStateTypeInfo[5] = 0x30;
}
