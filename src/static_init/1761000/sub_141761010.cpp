// name: Setting_fCombatUnreachableTargetCheckTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1658 is the setting "fCombatUnreachableTargetCheckTime")
// sub_141761010: install SettingT<GameSettingCollection> vptr in global, register via collection vcall+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void* DAT_1420a1658;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141761010() {
  try {
    DAT_1420a1658 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1658);
    ((Setting*)&DAT_1420a1658)->Destroy();
  } catch (...) {
    throw;
  }
}
