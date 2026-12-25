// name: Setting_fDangerousProjectileExplosionDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a45c0 is the setting "fDangerousProjectileExplosionDamage")
// Sets the global Setting vtable, calls a vfunc on the GameSettingCollection singleton with the global, then destroys the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a45c0;

extern "C" void sub_141766420() {
  try {
    DAT_1420a45c0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a45c0);
    ((Setting*)&DAT_1420a45c0)->Destroy();
  } catch (...) {
    throw;
  }
}
