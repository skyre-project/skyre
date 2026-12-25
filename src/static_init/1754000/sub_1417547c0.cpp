// name: Setting_fPlayerTeleportFadeSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f228 is the setting "fPlayerTeleportFadeSeconds")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209f228[];
extern "C" char DAT_1417e0360[];

// Static-init thunk: install SettingT<GameSettingCollection> vtable into global, register it, then release.
extern "C" void sub_1417547c0(void) {
  try {
    *(void**)DAT_14209f228 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_14209f228);
    ((Setting*)DAT_14209f228)->Destroy();
  } catch (...) {
    throw;
  }
}
