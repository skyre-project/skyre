// name: Setting_fCombatAcquireWeaponRangedDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f20 is the setting "fCombatAcquireWeaponRangedDistanceMax")
// Static-init thunk: installs SettingT<GameSettingCollection> vtable into global, registers via singleton vcall.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3f20;

extern "C" void sub_1417583c0() {
  try {
    DAT_1420a3f20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3f20);
    ((Setting*)&DAT_1420a3f20)->Destroy();
  } catch (...) {
    throw;
  }
}
