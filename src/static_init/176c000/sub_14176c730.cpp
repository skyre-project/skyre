// name: Setting_fWeaponConditionSpread5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5af0 is the setting "fWeaponConditionSpread5")
// sub_14176c730: stores SettingT<GameSettingCollection> vftable into global, calls getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5af0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c730() {
  try {
    DAT_1420a5af0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a5af0);
    ((Setting*)&DAT_1420a5af0)->Destroy();
  } catch (...) {
    throw;
  }
}
