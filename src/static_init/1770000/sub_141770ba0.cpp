// name: Setting_fLockpickBreakAdept_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa980 is the setting "fLockpickBreakAdept")
// sub_141770ba0: sets the GameSettingCollection setting vtable global, calls the collection getter and its vslot 0x10 register method, then runs the setting teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa980;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141770ba0(void) {
  try {
    DAT_1420aa980 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa980);
    ((Setting*)&DAT_1420aa980)->Destroy();
  } catch (...) {
    throw;
  }
}
