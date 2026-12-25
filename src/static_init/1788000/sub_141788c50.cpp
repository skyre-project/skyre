// name: Setting_sWeaponEnchantments_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe58 is the setting "sWeaponEnchantments")
// Stores SettingT vftable into global, calls virtual +0x10 on sub_1401499e0() result, then runs sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420afe58;

extern "C" void sub_141788c50() {
  try {
    DAT_1420afe58 = (void*)desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afe58);
    ((Setting*)&DAT_1420afe58)->Destroy();
  } catch (...) {
    throw;
  }
}
