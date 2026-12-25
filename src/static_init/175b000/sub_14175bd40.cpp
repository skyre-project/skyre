// name: Setting_fCombatFlankingDirectionOffsetCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a20c0 is the setting "fCombatFlankingDirectionOffsetCostMult")
// Sets SettingT<GameSettingCollection> vptr into global, calls getter + virtual +0x10, then teardown on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a20c0;

extern "C" void sub_14175bd40() {
  try {
    DAT_1420a20c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a20c0);
    ((Setting*)&DAT_1420a20c0)->Destroy();
  } catch (...) {
    throw;
  }
}
