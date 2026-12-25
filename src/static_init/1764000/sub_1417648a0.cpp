// name: Setting_fCombatKillMoveDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f78 is the setting "fCombatKillMoveDamageMult")
// sub_1417648a0: init global Setting vtable, call GameSettingCollection vfunc+0x10 with it, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6f78;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417648a0(void) {
  try {
    DAT_1420a6f78 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6f78);
    ((Setting*)&DAT_1420a6f78)->Destroy();
  } catch (...) {
    throw;
  }
}
