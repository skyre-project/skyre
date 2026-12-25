// name: Setting_fCombatMaximumOptimalRangeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2048 is the setting "fCombatMaximumOptimalRangeMin")
// sub_14175e7c0: init DAT_1420a2048 to SettingT<GameSettingCollection> vftable, dispatch vslot 0x10 on collection, then dtor the setting
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2048;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175e7c0() {
  DAT_1420a2048 = (void*)SettingT_GameSettingCollection_vftable;
  try {
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a2048);
  } catch (...) {
    throw;
  }
  ((Setting*)&DAT_1420a2048)->Destroy();
}
