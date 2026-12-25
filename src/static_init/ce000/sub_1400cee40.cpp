// name: `dynamic initializer for 'hkbDelayedModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbDelayedModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbDelayedModifierInternalState")
// sub_1400cee40 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325dd60
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6100, object size).
#include "global_names.h"  // global names
struct Opaque_1400cee40_r;
extern "C" void* GetGlobal_e6100(void);  // 140ae6100
extern "C" void hkbDelayedModifierInternalState_dtor_de170(char* a);  // 140ade170
extern "C" void sub_140ade190(char* a);
extern "C" unsigned long long DAT_14325dd60[6];

extern "C" void sub_1400cee40(void) {
  Opaque_1400cee40_r* r = (Opaque_1400cee40_r*)(GetGlobal_e6100());
  hkbDelayedModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbDelayedModifierInternalState";
  hkbDelayedModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbDelayedModifierInternalState";
  hkbDelayedModifierInternalStateTypeInfo[2] = (unsigned long long)hkbDelayedModifierInternalState_dtor_de170;
  hkbDelayedModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140ade190;
  hkbDelayedModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbDelayedModifierInternalStateTypeInfo[5] = 0x18;
}
