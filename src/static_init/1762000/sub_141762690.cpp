// name: Setting_fAutomaticWeaponBurstCooldownTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7158 is the setting "fAutomaticWeaponBurstCooldownTime")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7158;

extern "C" void sub_141762690(void) {
  try {
    DAT_1420a7158 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420a7158);
    ((Setting*)&DAT_1420a7158)->Destroy();
  } catch (...) {
    throw;
  }
}
