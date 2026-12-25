// name: Setting_fMagicExplosionPowerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaec0 is the setting "fMagicExplosionPowerMult")
// Static-init thunk: set vtable of global SettingT<GameSettingCollection>, register via virtual call, finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aaec0;

extern "C" void sub_1417781c0() {
  try {
    DAT_1420aaec0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aaec0);
    ((Setting*)&DAT_1420aaec0)->Destroy();
  } catch (...) {
    throw;
  }
}
