// name: Setting_fCombatFallbackWaitTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d90 is the setting "fCombatFallbackWaitTimeMax")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1d90;

// Stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on getter result, then cleans up global.
extern "C" void sub_14175b7f0() {
  try {
    DAT_1420a1d90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1d90);
    ((Setting*)&DAT_1420a1d90)->Destroy();
  } catch (...) {
    throw;
  }
}
