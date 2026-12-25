// name: Setting_sUnlock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed00 is the setting "sUnlock")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aed00;

// Installs SettingT<GameSettingCollection> vtable in global, registers it with the collection, then tears it down.
extern "C" void sub_1417886b0() {
  try {
    DAT_1420aed00 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aed00);
    ((Setting*)&DAT_1420aed00)->Destroy();
  } catch (...) {
    throw;
  }
}
