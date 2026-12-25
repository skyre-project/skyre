// name: Setting_fCombatSplashDamageMinDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4578 is the setting "fCombatSplashDamageMinDamage")
// sub_1417653e0: stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4578;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417653e0() {
  try {
    DAT_1420a4578 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4578);
    ((Setting*)&DAT_1420a4578)->Destroy();
  } catch (...) {
    throw;
  }
}
