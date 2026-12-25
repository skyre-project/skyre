// name: Setting_fCameraShakeTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa1a0 is the setting "fCameraShakeTime")
// sub_14176e670: init SettingT<GameSettingCollection> global, dispatch via getter's vtable slot 0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aa1a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176e670() {
  try {
    DAT_1420aa1a0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aa1a0);
    ((Setting*)&DAT_1420aa1a0)->Destroy();
  } catch (...) {
    throw;
  }
}
