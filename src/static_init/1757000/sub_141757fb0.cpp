// name: Setting_fCombatAcquireWeaponAmmoMinimumScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4088 is the setting "fCombatAcquireWeaponAmmoMinimumScoreMult")
// sub_141757fb0: store SettingT<GameSettingCollection> vftable into static, call vfunc +0x10 on singleton, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4088;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141757fb0(void) {
  try {
    DAT_1420a4088 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4088);
    ((Setting*)&DAT_1420a4088)->Destroy();
  } catch (...) {
    throw;
  }
}
