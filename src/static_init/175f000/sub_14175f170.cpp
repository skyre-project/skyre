// name: Setting_fCombatPerchAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2918 is the setting "fCombatPerchAttackChanceMax")
// Stores SettingT<GameSettingCollection> vtable into global, calls getter + vfunc+0x10 on result, then calls ~Setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2918;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14175f170() {
  try {
    DAT_1420a2918 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2918);
    ((Setting*)&DAT_1420a2918)->Destroy();
  } catch (...) {
    throw;
  }
}
