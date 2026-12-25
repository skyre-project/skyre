// name: Setting_fCombatAttackStationaryAttackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a18b0 is the setting "fCombatAttackStationaryAttackDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a18b0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141759680(void) {
  try {
    *(void**)DAT_1420a18b0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a18b0);
    ((Setting*)DAT_1420a18b0)->Destroy();
  } catch (...) {
    throw;
  }
}
