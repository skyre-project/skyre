// name: Setting_fCombatAcquireWeaponMinimumTargetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a40a0 is the setting "fCombatAcquireWeaponMinimumTargetDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a40a0;

extern "C" void sub_141758370() {
  try {
    DAT_1420a40a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a40a0);
    ((Setting*)&DAT_1420a40a0)->Destroy();
  } catch (...) {
    throw;
  }
}
