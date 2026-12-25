// name: Setting_fGunShellRotateRandomize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fa0 is the setting "fGunShellRotateRandomize")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5fa0;
// Sets SettingT<GameSettingCollection> vftable into global, dispatches vcall +0x10, then tears down the global.
extern "C" void sub_1417670a0() {
  try {
    DAT_1420a5fa0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a5fa0);
    ((Setting*)&DAT_1420a5fa0)->Destroy();
  } catch (...) {
    throw;
  }
}
