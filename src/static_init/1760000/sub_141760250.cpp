// name: Setting_fCombatSelectTargetUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a16d0 is the setting "fCombatSelectTargetUpdateTime")
// sub_141760250: set SettingT<GameSettingCollection> vptr in global, virtual-call setup, then dtor on global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a16d0;

extern "C" void sub_141760250(void) {
  try {
    DAT_1420a16d0 = vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a16d0);
    ((Setting*)&DAT_1420a16d0)->Destroy();
  } catch (...) {
    throw;
  }
}
