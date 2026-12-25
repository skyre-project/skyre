// name: Setting_fCombatFallbackDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d18 is the setting "fCombatFallbackDistanceMin")
// sub_14175b700: set SettingT<GameSettingCollection> vftable in global, call vfunc+0x10 on a looked-up object, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1d18;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_14175b700() {
  try {
    DAT_1420a1d18 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1d18);
    ((Setting*)&DAT_1420a1d18)->Destroy();
  } catch (...) {
    throw;
  }
}
