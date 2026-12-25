// name: Setting_fCombatInventoryMinEquipTimeTorch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a32f0 is the setting "fCombatInventoryMinEquipTimeTorch")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a32f0;

// Stores GameSettingCollection setting vftable into global, calls virtual +0x10 on sub_1401499e0() result, then cleans up global.
extern "C" void sub_14175d460(void) {
  try {
    DAT_1420a32f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a32f0);
    ((Setting*)&DAT_1420a32f0)->Destroy();
  } catch (...) {
    throw;
  }
}
