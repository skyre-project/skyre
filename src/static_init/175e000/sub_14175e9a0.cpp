// name: Setting_fCombatOffensiveBashChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a17a8 is the setting "fCombatOffensiveBashChanceMin")
// Stores a vftable into a global setting object, calls a vfunc on a looked-up object with it, then finalizes the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a17a8;

extern "C" void sub_14175e9a0() {
  try {
    DAT_1420a17a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a17a8);
    ((Setting*)&DAT_1420a17a8)->Destroy();
  } catch (...) {
    throw;
  }
}
