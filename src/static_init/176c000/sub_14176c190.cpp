// name: Setting_fWeaponConditionRateOfFire7_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5940 is the setting "fWeaponConditionRateOfFire7")
// sub_14176c190: init SettingT<GameSettingCollection> global vtable, virtual-call via singleton, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5940;

extern "C" void sub_14176c190(void) {
  try {
    DAT_1420a5940 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5940);
    ((Setting*)&DAT_1420a5940)->Destroy();
  } catch (...) {
    throw;
  }
}
