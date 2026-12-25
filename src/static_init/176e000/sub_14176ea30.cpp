// name: Setting_fConeProjectileForceBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d80 is the setting "fConeProjectileForceBase")
// sub_14176ea30: static-init thunk; set SettingT<GameSettingCollection> vptr on global, register it via collection vcall, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a9d80[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176ea30() {
  try {
    *(void**)Setting_fConeProjectileForceBase = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)Setting_fConeProjectileForceBase);
    ((Setting*)Setting_fConeProjectileForceBase)->Destroy();
  } catch (...) {
    throw;
  }
}
