// name: Setting_fCombatGroundAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a28b8 is the setting "fCombatGroundAttackChanceMax")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a28b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175cab0(void) {
  try {
    DAT_1420a28b8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a28b8);
    ((Setting*)&DAT_1420a28b8)->Destroy();
  } catch (...) {
    throw;
  }
}
