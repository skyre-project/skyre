// name: Setting_fCombatGiantCreatureReachMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a68b8 is the setting "fCombatGiantCreatureReachMult")
// Static-init thunk: sets SettingT<GameSettingCollection> vptr on global, registers it with the collection, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a68b8[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141764440() {
  try {
    *(void**)DAT_1420a68b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a68b8);
    ((Setting*)DAT_1420a68b8)->Destroy();
  } catch (...) {
    throw;
  }
}
