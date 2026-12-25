// name: Setting_iExplosionDebug_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b9408 is the setting "iExplosionDebug")
// sub_1417a0700: static init thunk, binds SettingT<GameSettingCollection> vftable into global and registers it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b9408;

extern "C" void sub_1417a0700() {
  try {
    DAT_1420b9408 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b9408);
    ((Setting*)&DAT_1420b9408)->Destroy();
  } catch (...) {
    throw;
  }
}
