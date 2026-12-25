// name: Setting_fCombatInventoryResourceCurrentRequiredMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3470 is the setting "fCombatInventoryResourceCurrentRequiredMult")
// sub_14175d640: set static vptr, fetch singleton, virtual-register static, then destroy static.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3470;

extern "C" void sub_14175d640() {
  try {
    DAT_1420a3470 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3470);
    ((Setting*)&DAT_1420a3470)->Destroy();
  } catch (...) {
    throw;
  }
}
