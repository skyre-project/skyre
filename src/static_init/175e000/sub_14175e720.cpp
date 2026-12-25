// name: Setting_fCombatMaximumOptimalRangeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2078 is the setting "fCombatMaximumOptimalRangeMax")
// Static-init thunk: set up SettingT<GameSettingCollection> global, register with singleton, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2078;

extern "C" void sub_14175e720() {
  try {
    DAT_1420a2078 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2078);
    ((Setting*)&DAT_1420a2078)->Destroy();
  } catch (...) {
    throw;
  }
}
