// name: Setting_fCombatHealthRegenRateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1310 is the setting "fCombatHealthRegenRateMult")
// sub_141751a20: init global setting-vtable slot, call getter + vfunc(+0x10), then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1310;

extern "C" void sub_141751a20() {
  try {
    DAT_1420a1310 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1310);
    ((Setting*)&DAT_1420a1310)->Destroy();
  } catch (...) {
    throw;
  }
}
