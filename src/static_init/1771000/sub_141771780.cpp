// name: Setting_fDiffMultXPH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa6b0 is the setting "fDiffMultXPH")
// Static-init thunk: install SettingT<GameSettingCollection> vtable into DAT_1420aa6b0, register it with the GameSettingCollection singleton, then run its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aa6b0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141771780() {
  try {
    *(void**)DAT_1420aa6b0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420aa6b0);
    ((Setting*)DAT_1420aa6b0)->Destroy();
  } catch (...) {
    throw;
  }
}
