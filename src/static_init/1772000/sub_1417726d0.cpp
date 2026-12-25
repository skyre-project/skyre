// name: Setting_fPersJokeIntel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a80d0 is the setting "fPersJokeIntel")
// sub_1417726d0: init static SettingT<GameSettingCollection> at DAT_1420a80d0 and register it with the collection; dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a80d0;

extern "C" void sub_1417726d0(void) {
  try {
    DAT_1420a80d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a80d0);
    ((Setting*)&DAT_1420a80d0)->Destroy();
  } catch (...) {
    throw;
  }
}
