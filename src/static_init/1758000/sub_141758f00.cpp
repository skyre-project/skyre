// name: Setting_fCombatApproachTargetSprintStopRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e60 is the setting "fCombatApproachTargetSprintStopRange")
// Sets SettingT<GameSettingCollection> vtable on global, registers it with the collection, then runs its cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3e60;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141758f00(void) {
  try {
    DAT_1420a3e60 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3e60);
    ((Setting*)&DAT_1420a3e60)->Destroy();
  } catch (...) {
    throw;
  }
}
