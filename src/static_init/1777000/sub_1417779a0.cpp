// name: Setting_fMagicCloudSpeedBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf98 is the setting "fMagicCloudSpeedBase")
// sub_1417779a0: init GameSettingCollection setting global via vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aaf98;

extern "C" void sub_1417779a0() {
  try {
    DAT_1420aaf98 = vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420aaf98);
    ((Setting*)&DAT_1420aaf98)->Destroy();
  } catch (...) {
    throw;
  }
}
