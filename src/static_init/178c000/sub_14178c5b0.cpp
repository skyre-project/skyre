// name: Setting_iXPRewardKillNPCAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b25f8 is the setting "iXPRewardKillNPCAverage")
// sub_14178c5b0: store SettingT<GameSettingCollection> vftable into global, register via vcall, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b25f8;

extern "C" void sub_14178c5b0(void) {
  try {
    DAT_1420b25f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b25f8);
    ((Setting*)&DAT_1420b25f8)->Destroy();
  } catch (...) {
    throw;
  }
}
