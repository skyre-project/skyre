// name: Setting_fCombatMaximumRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a15e0 is the setting "fCombatMaximumRange")
// Initializes the GameSettingCollection SettingT global, invokes its vslot+0x10 registrar, then calls its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a15e0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175e860(void) {
  try {
    DAT_1420a15e0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a15e0);
    ((Setting*)&DAT_1420a15e0)->Destroy();
  } catch (...) {
    throw;
  }
}
