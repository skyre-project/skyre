// name: Setting_fCombatSneakBowMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b438 is the setting "fCombatSneakBowMult")
// sub_1417475c0: stores SettingT<GameSettingCollection> vftable into global, calls sub_1401499e0 and vfunc+0x10 on its result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b438;

extern "C" void sub_1417475c0() {
  try {
    DAT_14207b438 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207b438);
    ((Setting*)&DAT_14207b438)->Destroy();
  } catch (...) {
    throw;
  }
}
