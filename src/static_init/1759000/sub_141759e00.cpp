// name: Setting_fCombatCastConcentrationOffensiveMagicChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2be8 is the setting "fCombatCastConcentrationOffensiveMagicChanceMax")
// sub_141759e00: store SettingT vftable into global, virtual-dispatch on getter result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2be8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141759e00() {
  try {
    DAT_1420a2be8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a2be8);
    ((Setting*)&DAT_1420a2be8)->Destroy();
  } catch (...) {
    throw;
  }
}
