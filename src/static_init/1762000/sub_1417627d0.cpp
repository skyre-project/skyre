// name: Setting_fBlockAmountWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a71b8 is the setting "fBlockAmountWeaponMult")
// sub_1417627d0: init global Setting object vtable, call virtual on factory result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a71b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417627d0(void) {
  try {
    DAT_1420a71b8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a71b8);
    ((Setting*)&DAT_1420a71b8)->Destroy();
  } catch (...) {
    throw;
  }
}
