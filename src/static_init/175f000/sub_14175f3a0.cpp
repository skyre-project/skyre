// name: Setting_fCombatRangedAttackChanceLastAttackBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b50 is the setting "fCombatRangedAttackChanceLastAttackBonus")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1b50;

// Stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
extern "C" void sub_14175f3a0() {
  try {
    DAT_1420a1b50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1b50);
    ((Setting*)&DAT_1420a1b50)->Destroy();
  } catch (...) {
    throw;
  }
}
