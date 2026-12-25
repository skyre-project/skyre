// name: Setting_sSaveOnRest_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac750 is the setting "sSaveOnRest")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac750;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
// SettingT<GameSettingCollection> init + register, then teardown
extern "C" void sub_141786e00(void) {
  try {
    DAT_1420ac750 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac750);
    ((Setting*)&DAT_1420ac750)->Destroy();
  } catch (...) {
    throw;
  }
}
