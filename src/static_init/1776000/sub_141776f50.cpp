// name: Setting_sSplashParticles_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a94e0 is the setting "sSplashParticles")
// Static-init thunk: set SettingT<GameSettingCollection> vtable into DAT_1420a94e0, call getter, virtual slot 0x10 on result with global address, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a94e0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141776f50(void) {
  try {
    DAT_1420a94e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a94e0);
    ((Setting*)&DAT_1420a94e0)->Destroy();
  } catch (...) {
    throw;
  }
}
