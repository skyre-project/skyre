// name: Setting_fCombatProjectileMaxRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a15f8 is the setting "fCombatProjectileMaxRangeMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a15f8;

extern "C" void sub_14175f300() {
  struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a15f8)->Destroy(); }
  } g;
  DAT_1420a15f8 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a15f8);
}
