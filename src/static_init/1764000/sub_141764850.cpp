// name: Setting_fCombatItemRestoreTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c38 is the setting "fCombatItemRestoreTimer")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4c38;

extern "C" void sub_141764850() {
  try {
    DAT_1420a4c38 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4c38);
    ((Setting*)&DAT_1420a4c38)->Destroy();
  } catch (...) {
    throw;
  }
}
