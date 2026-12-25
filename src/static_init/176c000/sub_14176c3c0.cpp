// name: Setting_fWeaponConditionReloadJam4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a59e8 is the setting "fWeaponConditionReloadJam4")
// sub_14176c3c0: set global SettingT<GameSettingCollection> vftable, call getter, vcall +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a59e8;

extern "C" void sub_14176c3c0() {
  try {
    DAT_1420a59e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a59e8);
    ((Setting*)&DAT_1420a59e8)->Destroy();
  } catch (...) {
    throw;
  }
}
