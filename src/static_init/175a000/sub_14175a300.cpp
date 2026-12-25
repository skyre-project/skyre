// name: Setting_fCombatCircleDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e20 is the setting "fCombatCircleDistanceMax")
// Static-init thunk: init SettingT<GameSettingCollection> global, register it, and register its cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1e20;

extern "C" void sub_14175a300() {
  try {
    DAT_1420a1e20 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1e20);
    ((Setting*)&DAT_1420a1e20)->Destroy();
  } catch (...) {
    throw;
  }
}
