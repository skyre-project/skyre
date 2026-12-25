// name: Setting_sContainerStealChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec28 is the setting "sContainerStealChance")
// sub_14177db20: init thunk, sets DAT_1420aec28 = SettingT<GameSettingCollection> vtable, registers it via vfunc+0x10, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420aec28;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177db20() {
  try {
    DAT_1420aec28 = (void*)desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aec28);
    ((Setting*)&DAT_1420aec28)->Destroy();
  } catch (...) {
    throw;
  }
}
