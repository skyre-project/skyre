// name: Setting_sActionPointsToggleWeaponDrawn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c38 is the setting "sActionPointsToggleWeaponDrawn")
// sub_14178ad10: init GameSettingCollection setting vtable global, virtual dispatch on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0c38;

extern "C" void sub_14178ad10() {
  try {
    DAT_1420b0c38 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0c38);
    ((Setting*)&DAT_1420b0c38)->Destroy();
  } catch (...) {
    throw;
  }
}
