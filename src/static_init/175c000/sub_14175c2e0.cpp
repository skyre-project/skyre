// name: Setting_fCombatFlankingStalkTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2360 is the setting "fCombatFlankingStalkTimeMax")
// Stores vtable ptr into DAT_1420a2360, virtual-calls getter result with it, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2360;

extern "C" void sub_14175c2e0(void) {
  try {
    DAT_1420a2360 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a2360);
    ((Setting*)&DAT_1420a2360)->Destroy();
  } catch (...) {
    throw;
  }
}
