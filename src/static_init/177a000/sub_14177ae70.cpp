// name: Setting_fStatsSkillsLookAtY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb38 is the setting "fStatsSkillsLookAtY")
// Sets the SettingT<GameSettingCollection> vftable on a global, registers it via a GameSettingCollection vfunc, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aeb38;

extern "C" void sub_14177ae70(void) {
  try {
    DAT_1420aeb38 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aeb38);
    ((Setting*)&DAT_1420aeb38)->Destroy();
  } catch (...) {
    throw;
  }
}
