// name: Setting_iFallLegDamageChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b50 is the setting "iFallLegDamageChance")
// Stores SettingT<GameSettingCollection> vftable into a global, dispatches a virtual call on the getter result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8b50;

extern "C" void sub_141775e20(void) {
  try {
    DAT_1420a8b50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8b50);
    ((Setting*)&DAT_1420a8b50)->Destroy();
  } catch (...) {
    throw;
  }
}
