// name: Setting_fRumbleHitBlockedStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a97e0 is the setting "fRumbleHitBlockedStrength")
// sub_141773760: init GameSettingCollection setting global, dispatch via vfunc +0x10, then finalize it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a97e0;

extern "C" void sub_141773760() {
  try {
    DAT_1420a97e0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a97e0);
    ((Setting*)&DAT_1420a97e0)->Destroy();
  } catch (...) {
    throw;
  }
}
