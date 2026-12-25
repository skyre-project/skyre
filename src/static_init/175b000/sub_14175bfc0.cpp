// name: Setting_fCombatFlankingGoalAngleNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2228 is the setting "fCombatFlankingGoalAngleNear")
// sub_14175bfc0: stores a vtable into global DAT_1420a2228, calls a virtual method on the singleton, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2228;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175bfc0() {
  try {
    DAT_1420a2228 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2228);
    ((Setting*)&DAT_1420a2228)->Destroy();
  } catch (...) {
    throw;
  }
}
