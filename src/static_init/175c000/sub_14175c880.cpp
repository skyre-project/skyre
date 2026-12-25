// name: Setting_fCombatFleeUseDoorChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3530 is the setting "fCombatFleeUseDoorChance")
// Static-init thunk: sets global vtable ptr, calls getter, virtual dispatch on result, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a3530[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175c880() {
  try {
    *(void**)DAT_1420a3530 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a3530);
    ((Setting*)DAT_1420a3530)->Destroy();
  } catch (...) {
    throw;
  }
}
