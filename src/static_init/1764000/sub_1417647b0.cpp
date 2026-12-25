// name: Setting_fCombatIronSightsRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4920 is the setting "fCombatIronSightsRangeMult")
// Initializes global SettingT<GameSettingCollection> object, registers it with the game-setting collection, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a4920[];

extern "C" void sub_1417647b0(void) {
  try {
    *(void**)DAT_1420a4920 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a4920);
    ((Setting*)DAT_1420a4920)->Destroy();
  } catch (...) {
    throw;
  }
}
