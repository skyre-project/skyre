// name: Setting_fLockpickSkillPartialPickBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa878 is the setting "fLockpickSkillPartialPickBase")
// sub_141770e20: set DAT_1420aa878 to SettingT<GameSettingCollection> vtable, notify singleton vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa878;

extern "C" void sub_141770e20(void) {
  try {
    Setting_fLockpickSkillPartialPickBase = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_fLockpickSkillPartialPickBase);
    ((Setting*)&Setting_fLockpickSkillPartialPickBase)->Destroy();
  } catch (...) {
    throw;
  }
}
