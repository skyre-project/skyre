// name: Setting_fCombatApproachTargetSprintStopMovingRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e78 is the setting "fCombatApproachTargetSprintStopMovingRange")
// sub_141758eb0: init global SettingT<GameSettingCollection> vptr, virtual-call registration, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1420a3e78[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141758eb0(void) {
  try {
    *(void**)DAT_1420a3e78 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a3e78);
    ((Setting*)DAT_1420a3e78)->Destroy();
  } catch (...) {
    throw;
  }
}
