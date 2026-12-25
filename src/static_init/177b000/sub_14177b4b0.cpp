// name: Setting_iAllowRepairDuringCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af660 is the setting "iAllowRepairDuringCombat")
// sub_14177b4b0: init DAT_1420af660 to SettingT vtable, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_1420af660)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420af660;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14177b4b0() {
  try {
    DAT_1420af660 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420af660);
    ((Setting*)&DAT_1420af660)->Destroy();
  } catch (...) {
    throw;
  }
}
