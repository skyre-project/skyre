// name: Setting_fCombatThreatAvoidCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5010 is the setting "fCombatThreatAvoidCost")
// Stores SettingT<GameSettingCollection> vftable into global, calls collection getter + vfunc+0x10, then sub_140fc2320 on the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5010;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141765660() {
  try {
    DAT_1420a5010 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a5010);
    ((Setting*)&DAT_1420a5010)->Destroy();
  } catch (...) {
    throw;
  }
}
