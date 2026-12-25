// name: Setting_iXPRewardKillOpponentHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2598 is the setting "iXPRewardKillOpponentHard")
// sub_14178c7e0: store SettingT<GameSettingCollection> vtable in global, virtual-dispatch registration, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b2598;

extern "C" void sub_14178c7e0(void) {
  try {
    DAT_1420b2598 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b2598);
    ((Setting*)&DAT_1420b2598)->Destroy();
  } catch (...) {
    throw;
  }
}
