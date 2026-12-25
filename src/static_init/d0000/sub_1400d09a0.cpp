// name: `dynamic initializer for 'hkbGetUpModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbGetUpModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbGetUpModifierInternalState")
// sub_1400d09a0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e7e0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6520, object size) for "hkbGetUpModifierInternalState".
#include "global_names.h"  // global names
struct Opaque_1400d09a0_r;
extern "C" void* GetGlobal_e6520(void);  // 140ae6520
extern "C" void hkbGetUpModifierInternalState_dtor_de8e0(char* a);  // 140ade8e0
extern "C" void sub_140ade900(char* a);
extern "C" unsigned long long DAT_14325e7e0[6];

extern "C" void sub_1400d09a0(void) {
  Opaque_1400d09a0_r* r = (Opaque_1400d09a0_r*)(GetGlobal_e6520());
  hkbGetUpModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbGetUpModifierInternalState";
  hkbGetUpModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbGetUpModifierInternalState";
  hkbGetUpModifierInternalStateTypeInfo[2] = (unsigned long long)hkbGetUpModifierInternalState_dtor_de8e0;
  hkbGetUpModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140ade900;
  hkbGetUpModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbGetUpModifierInternalStateTypeInfo[5] = 0x20;
}
