// name: Setting_fStaminaAttackWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ef0 is the setting "fStaminaAttackWeaponMult")
// sub_141769df0: static-init thunk; set vtable on DAT_1420a7ef0, call singleton vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7ef0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141769df0() {
  try {
    DAT_1420a7ef0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7ef0);
    ((Setting*)&DAT_1420a7ef0)->Destroy();
  } catch (...) {
    throw;
  }
}
