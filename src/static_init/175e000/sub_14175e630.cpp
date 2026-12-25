// name: Setting_fCombatMagicWardMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c78 is the setting "fCombatMagicWardMinCastTime")
// sub_14175e630: stores SettingT<GameSettingCollection> vftable into DAT_1420a2c78, calls vslot+0x10 on sub_1401499e0() result, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2c78;

extern "C" void sub_14175e630(void) {
  try {
    DAT_1420a2c78 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420a2c78);
    ((Setting*)&DAT_1420a2c78)->Destroy();
  } catch (...) {
    throw;
  }
}
