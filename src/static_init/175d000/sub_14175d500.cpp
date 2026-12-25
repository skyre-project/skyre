// name: Setting_fCombatInventoryMinRangeScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a33b0 is the setting "fCombatInventoryMinRangeScoreMult")
// Stores SettingT<GameSettingCollection> vtable into global, virtual-dispatches on singleton, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a33b0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14175d500(void) {
  try {
    DAT_1420a33b0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a33b0);
    ((Setting*)&DAT_1420a33b0)->Destroy();
  } catch (...) {
    throw;
  }
}
