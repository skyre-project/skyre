// name: Setting_fSurvTorchBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1580 is the setting "fSurvTorchBonus")
// sub_141756570: install SettingT<GameSettingCollection> vtable in global, call getter + vslot 0x10, then release global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1580;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141756570() {
  try {
    DAT_1420a1580 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1580);
    ((Setting*)&DAT_1420a1580)->Destroy();
  } catch (...) {
    throw;
  }
}
