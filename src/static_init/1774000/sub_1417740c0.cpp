// name: Setting_fSplashSoundLight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9480 is the setting "fSplashSoundLight")
// sub_1417740c0: init global GameSetting object (vftable store), call collection vslot+0x10, then dtor sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420a9480[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417740c0() {
  try {
    *(void**)DAT_1420a9480 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a9480);
    ((Setting*)DAT_1420a9480)->Destroy();
  } catch (...) {
    throw;
  }
}
