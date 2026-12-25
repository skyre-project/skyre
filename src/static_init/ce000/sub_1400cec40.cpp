// name: `dynamic initializer for 'hkbDampingModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbDampingModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbDampingModifierInternalState")
// sub_1400cec40 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325dc60
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae60a0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cec40_r;
extern "C" void* GetGlobal_e60a0(void);  // 140ae60a0
extern "C" void hkbDampingModifierInternalState_dtor_de0b0(char* a);  // 140ade0b0
extern "C" void sub_140ade0d0(char* a);
extern "C" unsigned long long DAT_14325dc60[6];

extern "C" void sub_1400cec40(void) {
  Opaque_1400cec40_r* r = (Opaque_1400cec40_r*)(GetGlobal_e60a0());
  hkbDampingModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbDampingModifierInternalState";
  hkbDampingModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbDampingModifierInternalState";
  hkbDampingModifierInternalStateTypeInfo[2] = (unsigned long long)hkbDampingModifierInternalState_dtor_de0b0;
  hkbDampingModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140ade0d0;
  hkbDampingModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbDampingModifierInternalStateTypeInfo[5] = 0x50;
}
