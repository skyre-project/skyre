// name: Setting_fCombatAreaStandardCheckViewConeDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a41d8 is the setting "fCombatAreaStandardCheckViewConeDistanceMin")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a41d8;

extern "C" void sub_1417590e0() {
  try {
    DAT_1420a41d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a41d8);
    ((Setting*)&DAT_1420a41d8)->Destroy();
  } catch (...) {
    throw;
  }
}
