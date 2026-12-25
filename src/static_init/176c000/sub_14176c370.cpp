// name: Setting_fWeaponConditionReloadJam3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a59d0 is the setting "fWeaponConditionReloadJam3")
// sub_14176c370: init global GameSettingCollection setting vtable, call singleton vfunc+0x10, then teardown global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a59d0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c370(void) {
  try {
    DAT_1420a59d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a59d0);
    ((Setting*)&DAT_1420a59d0)->Destroy();
  } catch (...) {
    throw;
  }
}
