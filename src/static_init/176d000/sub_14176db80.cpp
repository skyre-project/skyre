// name: Setting_sImpactParticleMetalDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6720 is the setting "sImpactParticleMetalDefault")
// Static-init thunk: set GameSettingCollection setting vtable global, call getter + virtual, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6720;

extern "C" void sub_14176db80() {
  try {
    DAT_1420a6720 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6720);
    ((Setting*)&DAT_1420a6720)->Destroy();
  } catch (...) {
    throw;
  }
}
