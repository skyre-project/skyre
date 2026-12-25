// name: Setting_fConeProjectileEnvironmentTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9de0 is the setting "fConeProjectileEnvironmentTimer")
// sub_14176e9e0: init SettingT<GameSettingCollection> global vtable, register via getter vfunc+0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9de0;

extern "C" void sub_14176e9e0() {
  try {
    Setting_fConeProjectileEnvironmentTimer = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fConeProjectileEnvironmentTimer);
    ((Setting*)&Setting_fConeProjectileEnvironmentTimer)->Destroy();
  } catch (...) {
    throw;
  }
}
