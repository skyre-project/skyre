// name: Setting_fRockitDamageBonusWeightMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a65a0 is the setting "fRockitDamageBonusWeightMin")
// sub_141769350: static-init thunk, sets SettingT<GameSettingCollection> vftable on global, registers via vfunc +0x10, then calls cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a65a0;

extern "C" void sub_141769350() {
  try {
    DAT_1420a65a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a65a0);
    ((Setting*)&DAT_1420a65a0)->Destroy();
  } catch (...) {
    throw;
  }
}
