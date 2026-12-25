// name: Setting_fEnemyHealthBarTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6618 is the setting "fEnemyHealthBarTimer")
// sub_1417669c0: init global SettingT<GameSettingCollection> vftable slot, call getter + vfunc+0x10, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6618;

extern "C" void sub_1417669c0(void) {
  try {
    DAT_1420a6618 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6618);
    ((Setting*)&DAT_1420a6618)->Destroy();
  } catch (...) {
    throw;
  }
}
