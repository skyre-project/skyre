// name: Setting_sMagicEnhanceWeaponNoWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af960 is the setting "sMagicEnhanceWeaponNoWeapon")
// Stores a SettingT<GameSettingCollection> vtable into a global, calls a virtual method on sub_1401499e0's result, then destroys the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af960;

extern "C" void sub_1417817c0() {
  try {
    DAT_1420af960 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af960);
    ((Setting*)&DAT_1420af960)->Destroy();
  } catch (...) {
    throw;
  }
}
