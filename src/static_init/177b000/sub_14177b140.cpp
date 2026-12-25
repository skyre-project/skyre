// name: Setting_fStatsStarXIncrement_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada88 is the setting "fStatsStarXIncrement")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420ada88, invokes virtual +0x10 on the getter result, then calls the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ada88;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14177b140(void) {
  try {
    DAT_1420ada88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ada88);
    ((Setting*)&DAT_1420ada88)->Destroy();
  } catch (...) {
    throw;
  }
}
