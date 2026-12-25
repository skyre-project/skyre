// name: Setting_fWeaponBashSkillUseBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d10 is the setting "fWeaponBashSkillUseBase")
// sub_14176b970: stores a SettingT<GameSettingCollection> vftable into a global, calls a getter and a vfunc on the result, then calls a Setting dtor-style routine on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7d10;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14176b970() {
  try {
    Setting_fWeaponBashSkillUseBase = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fWeaponBashSkillUseBase);
    ((Setting*)&Setting_fWeaponBashSkillUseBase)->Destroy();
  } catch (...) {
    throw;
  }
}
