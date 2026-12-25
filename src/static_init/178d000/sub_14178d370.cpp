// name: Setting_fWeaponBloodFalloffThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2fc0 is the setting "fWeaponBloodFalloffThreshold")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b2fc0;

extern "C" void sub_14178d370(void) {
  try {
    DAT_1420b2fc0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2fc0);
    ((Setting*)&DAT_1420b2fc0)->Destroy();
  } catch (...) {
    throw;
  }
}
