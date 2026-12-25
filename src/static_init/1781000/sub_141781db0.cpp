// name: Setting_sMenuDisplayUnknownLocationString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac348 is the setting "sMenuDisplayUnknownLocationString")
// Static-init thunk: sets SettingT<GameSettingCollection> vftable global, registers it via singleton vcall, then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac348;

extern "C" void sub_141781db0() {
  try {
    DAT_1420ac348 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac348);
    ((Setting*)&DAT_1420ac348)->Destroy();
  } catch (...) {
    throw;
  }
}
