// name: Setting_fConeProjectileEnvironmentDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9df8 is the setting "fConeProjectileEnvironmentDistance")
// sub_14176e990: install SettingT<GameSettingCollection> vftable into global, call singleton vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9df8;

extern "C" void sub_14176e990() {
  try {
    Setting_fConeProjectileEnvironmentDistance = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fConeProjectileEnvironmentDistance);
    ((Setting*)&Setting_fConeProjectileEnvironmentDistance)->Destroy();
  } catch (...) {
    throw;
  }
}
