// name: Setting_iXPRewardKillOpponentAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2580 is the setting "iXPRewardKillOpponentAverage")
// Static init: set global SettingT vptr, call vfunc +0x10 on singleton with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2580;

extern "C" void sub_14178c740(void) {
  try {
    DAT_1420b2580 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b2580);
    ((Setting*)&DAT_1420b2580)->Destroy();
  } catch (...) {
    throw;
  }
}
