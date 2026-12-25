// name: Setting_fLockpickSkillSweetSpotBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7d0 is the setting "fLockpickSkillSweetSpotBase")
// sub_141770ec0: static init, binds SettingT<GameSettingCollection> vftable to DAT_1420aa7d0, registers via vcall, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420aa7d0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141770ec0() {
  try {
    Setting_fLockpickSkillSweetSpotBase = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fLockpickSkillSweetSpotBase);
    ((Setting*)&Setting_fLockpickSkillSweetSpotBase)->Destroy();
  } catch (...) {
    throw;
  }
}
