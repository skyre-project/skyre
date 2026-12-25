// name: Setting_fCombatCoverRangeMaxActiveMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a25d0 is the setting "fCombatCoverRangeMaxActiveMult")
// Static-init thunk: registers SettingT<GameSettingCollection> vtable in DAT_1420a25d0 and calls its setup/teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a25d0;

extern "C" void sub_14175a9e0(void) {
  try {
    DAT_1420a25d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a25d0);
    ((Setting*)&DAT_1420a25d0)->Destroy();
  } catch (...) {
    throw;
  }
}
