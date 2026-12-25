// name: Setting_fCombatItemBuffTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c50 is the setting "fCombatItemBuffTimer")
// sub_141764800: store SettingT<GameSettingCollection> vftable into global, call vslot+0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4c50;

extern "C" void sub_141764800() {
  try {
    DAT_1420a4c50 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4c50);
    ((Setting*)&DAT_1420a4c50)->Destroy();
  } catch (...) {
    throw;
  }
}
