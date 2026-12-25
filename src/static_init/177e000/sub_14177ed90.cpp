// name: Setting_sEnchantArmorIncompatible_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0080 is the setting "sEnchantArmorIncompatible")
// Init global GameSetting (SettingT<GameSettingCollection> vftable), call collection vfunc+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0080;

extern "C" void sub_14177ed90() {
  try {
    DAT_1420b0080 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420b0080);
    ((Setting*)&DAT_1420b0080)->Destroy();
  } catch (...) {
    throw;
  }
}
