// name: Setting_fSandboxLunchMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a28 is the setting "fSandboxLunchMax")
// sub_141755350: set static SettingT vtable, call vfunc+0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420a0a28[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141755350() {
  try {
    *(void**)DAT_1420a0a28 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a0a28);
    ((Setting*)DAT_1420a0a28)->Destroy();
  } catch (...) {
    throw;
  }
}
