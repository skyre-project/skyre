// name: Setting_fWeaponConditionRateOfFire3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a58e0 is the setting "fWeaponConditionRateOfFire3")
// sub_14176c050: stores SettingT<GameSettingCollection> vtable into global, calls getter, vcall +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a58e0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c050() {
  try {
    DAT_1420a58e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a58e0);
    ((Setting*)&DAT_1420a58e0)->Destroy();
  } catch (...) {
    throw;
  }
}
