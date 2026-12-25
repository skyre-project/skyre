// name: Setting_fCombatGroupCombatStrengthUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a51a8 is the setting "fCombatGroupCombatStrengthUpdateTime")
// sub_141764530: static-init thunk for SettingT<GameSettingCollection> global; register via singleton vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a51a8;

extern "C" void sub_141764530(void) {
  try {
    DAT_1420a51a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a51a8);
    ((Setting*)&DAT_1420a51a8)->Destroy();
  } catch (...) {
    throw;
  }
}
