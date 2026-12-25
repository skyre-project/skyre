// name: Setting_fLockpickBreakSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa920 is the setting "fLockpickBreakSkillBase")
// Init GameSettingCollection setting global, virtual call on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa920;

extern "C" void sub_141770d30(void) {
  try {
    DAT_1420aa920 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aa920);
    ((Setting*)&DAT_1420aa920)->Destroy();
  } catch (...) {
    throw;
  }
}
