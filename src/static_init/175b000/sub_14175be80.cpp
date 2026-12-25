// name: Setting_fCombatFlankingGoalAngleFarMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a21e0 is the setting "fCombatFlankingGoalAngleFarMax")
// sub_14175be80: set off_1420A21E0 vtable, virtual-call on sub_1401499e0() result, then sub_140fc2320 teardown
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a21e0;
extern "C" char DAT_1417e0360[];
extern "C" void sub_14175be80() {
  try {
    DAT_1420a21e0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a21e0);
    ((Setting*)&DAT_1420a21e0)->Destroy();
  } catch (...) {
    throw;
  }
}
