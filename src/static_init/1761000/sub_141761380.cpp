// name: Setting_bAutoAimBasedOnDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a52b0 is the setting "bAutoAimBasedOnDistance")
// Initialises the static SettingT<GameSettingCollection> object and runs its vtable hook, then its finaliser.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420a52b0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141761380() {
  try {
    *(void**)DAT_1420a52b0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a52b0);
    ((Setting*)DAT_1420a52b0)->Destroy();
  } catch (...) {
    throw;
  }
}
