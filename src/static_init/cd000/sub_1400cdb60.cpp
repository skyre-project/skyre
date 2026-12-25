// name: `dynamic initializer for 'hkbCharacterControllerModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbCharacterControllerModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbCharacterControllerModifierInternalState")
// sub_1400cdb60 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d760
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5dd0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cdb60_r;
extern "C" void* GetGlobal_e5dd0(void);  // 140ae5dd0
extern "C" void hkbCharacterControllerModifierInternalState_dtor_ddd30(char* a);  // 140addd30
extern "C" void sub_140addd50(char* a);
extern "C" unsigned long long DAT_14325d760[6];

extern "C" void sub_1400cdb60(void) {
  Opaque_1400cdb60_r* r = (Opaque_1400cdb60_r*)(GetGlobal_e5dd0());
  hkbCharacterControllerModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbCharacterControllerModifierInternalState";
  hkbCharacterControllerModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbCharacterControllerModifierInternalState";
  hkbCharacterControllerModifierInternalStateTypeInfo[2] = (unsigned long long)hkbCharacterControllerModifierInternalState_dtor_ddd30;
  hkbCharacterControllerModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140addd50;
  hkbCharacterControllerModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbCharacterControllerModifierInternalStateTypeInfo[5] = 0x30;
}
