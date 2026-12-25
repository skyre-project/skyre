// name: Setting_fWeaponConditionReloadJam6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a18 is the setting "fWeaponConditionReloadJam6")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420a5a18, then calls vfunc+0x10 on the collection and sub_140fc2320 on the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5a18;

extern "C" void sub_14176c460(void) {
  try {
    DAT_1420a5a18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5a18);
    ((Setting*)&DAT_1420a5a18)->Destroy();
  } catch (...) {
    throw;
  }
}
