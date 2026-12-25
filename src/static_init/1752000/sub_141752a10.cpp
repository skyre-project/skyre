// name: Setting_fFavorCostOwnedDoorMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f4e0 is the setting "fFavorCostOwnedDoorMult")
// sub_141752a10: init global SettingT<GameSettingCollection> vtable slot, register via vfunc +0x10, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209f4e0;

extern "C" void sub_141752a10(void) {
  try {
    DAT_14209f4e0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f4e0);
    ((Setting*)&DAT_14209f4e0)->Destroy();
  } catch (...) {
    throw;
  }
}
