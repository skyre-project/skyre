// name: Setting_fCombatInventoryShoutMaxRecoveryTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3350 is the setting "fCombatInventoryShoutMaxRecoveryTime")
// Stores GameSettingCollection setting vtable into global, invokes vslot+0x10 on singleton, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3350;

extern "C" void sub_14175d780(void) {
  try {
    fCombatInventoryShoutMaxRecoveryTime = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&fCombatInventoryShoutMaxRecoveryTime);
    ((Setting*)&fCombatInventoryShoutMaxRecoveryTime)->Destroy();
  } catch (...) {
    throw;
  }
}
