// name: Setting_fDisarmedPickupWeaponDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4758 is the setting "fDisarmedPickupWeaponDistanceMult")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on singleton, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a4758;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141768a90() {
  try {
    DAT_1420a4758 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4758);
    ((Setting*)&DAT_1420a4758)->Destroy();
  } catch (...) {
    throw;
  }
}
