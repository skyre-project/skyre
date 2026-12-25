// name: Setting_fCombatApproachTargetUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ea8 is the setting "fCombatApproachTargetUpdateTime")
// Stores the SettingT<GameSettingCollection> vftable into DAT_1420a3ea8, calls getter + vslot 0x10 on it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a3ea8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141758f50(void) {
  try {
    *(void**)DAT_1420a3ea8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a3ea8);
    ((Setting*)DAT_1420a3ea8)->Destroy();
  } catch (...) {
    throw;
  }
}
