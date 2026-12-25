// name: Setting_fExplosionForceMultLinear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c78 is the setting "fExplosionForceMultLinear")
// Static-init thunk: sets DAT_1420a9c78 to SettingT<GameSettingCollection> vtable, then registers via getter vcall and sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9c78;

extern "C" void sub_14176fb60() {
  try {
    DAT_1420a9c78 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9c78);
    ((Setting*)&DAT_1420a9c78)->Destroy();
  } catch (...) {
    throw;
  }
}
