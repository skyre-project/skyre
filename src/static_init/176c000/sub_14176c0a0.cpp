// name: Setting_fWeaponConditionRateOfFire4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a58f8 is the setting "fWeaponConditionRateOfFire4")
// sub_14176c0a0: init DAT_1420a58f8 with vtable 0x1417e0360, dispatch via registry object, then run its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a58f8;
extern "C" char desc_1417e0360[];

extern "C" void sub_14176c0a0(void) {
  try {
    DAT_1420a58f8 = (void*)desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a58f8);
    ((Setting*)&DAT_1420a58f8)->Destroy();
  } catch (...) {
    throw;
  }
}
