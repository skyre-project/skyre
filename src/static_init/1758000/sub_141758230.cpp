// name: Setting_fCombatAcquireWeaponEnchantmentChargeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4130 is the setting "fCombatAcquireWeaponEnchantmentChargeMult")
// sub_141758230: init global SettingT vtable, call collection vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a4130;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141758230(void)
{
  try {
    DAT_1420a4130 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4130);
    ((Setting*)&DAT_1420a4130)->Destroy();
  } catch (...) {
    throw;
  }
}
