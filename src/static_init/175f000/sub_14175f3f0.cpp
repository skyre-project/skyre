// name: Setting_fCombatRangedAttackChanceLastAttackBonusTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b38 is the setting "fCombatRangedAttackChanceLastAttackBonusTime")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1b38;

extern "C" void sub_14175f3f0(void) {
  try {
    DAT_1420a1b38 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1b38);
    ((Setting*)&DAT_1420a1b38)->Destroy();
  } catch (...) {
    throw;
  }
}
