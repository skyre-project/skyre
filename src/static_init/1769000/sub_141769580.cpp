// name: Setting_fShieldBashSkillUseBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ce0 is the setting "fShieldBashSkillUseBase")
// sub_141769580: store SettingT<GameSettingCollection> vftable into global, call singleton vfunc+0x10, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7ce0;

extern "C" void sub_141769580() {
  try {
    Setting_fShieldBashSkillUseBase = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&Setting_fShieldBashSkillUseBase);
    ((Setting*)&Setting_fShieldBashSkillUseBase)->Destroy();
  } catch (...) {
    throw;
  }
}
