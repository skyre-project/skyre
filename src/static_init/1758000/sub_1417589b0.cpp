// name: Setting_fCombatAdvanceRadiusStaggerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ca0 is the setting "fCombatAdvanceRadiusStaggerMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a1ca0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417589b0() {
  try {
    DAT_1420a1ca0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a1ca0);
    ((Setting*)&DAT_1420a1ca0)->Destroy();
  } catch (...) {
    throw;
  }
}
