// name: Setting_fCombatRestoreMagickaPercentMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d98 is the setting "fCombatRestoreMagickaPercentMax")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420a2d98, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2d98;

extern "C" void sub_14175f850(void) {
  try {
    DAT_1420a2d98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2d98);
    ((Setting*)&DAT_1420a2d98)->Destroy();
  } catch (...) {
    throw;
  }
}
