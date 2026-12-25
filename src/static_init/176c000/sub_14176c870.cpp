// name: Setting_fWeaponConditionSpread9_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b50 is the setting "fWeaponConditionSpread9")
// sub_14176c870: set GameSettingCollection vtbl global, call getter, vfunc +0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5b50;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14176c870(void) {
  try {
    DAT_1420a5b50 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a5b50);
    ((Setting*)&DAT_1420a5b50)->Destroy();
  } catch (...) {
    throw;
  }
}
