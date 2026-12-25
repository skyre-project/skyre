// name: Setting_fCombatInventoryResourceDesiredRequiredMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3458 is the setting "fCombatInventoryResourceDesiredRequiredMult")
// Static-init thunk: set vptr of GameSettingCollection setting global, register it with the singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3458;

extern "C" void sub_14175d690(void) {
  try {
    DAT_1420a3458 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a3458);
    ((Setting*)&DAT_1420a3458)->Destroy();
  } catch (...) {
    throw;
  }
}
